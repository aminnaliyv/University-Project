#include <iostream>
#include <string>
#include <stdexcept>
#include <limits>
using namespace std;
class InvalidNameException:public exception{
public:
    const char* what() const noexcept override{
        return "Error: Name cannot be empty!";
    }
};
class InvalidScoreException:public exception{
public:
    const char* what() const noexcept override{
        return "Error: Each exam score must be between 0 and 100!";
    }
};
class Student{
private:
    string name;
    int id;
public:
    Student(const string& name, int id){
        if (name.empty()){
            throw InvalidNameException();
        }
        this->name=name;
        this->id=id;
    }
    string getName() const {return name;}
    int getID() const {return id;}

    virtual void printInfo() const {
        cout<<"\nStudent Name: "<< name<<endl;
        cout<<"Student ID: "<<id<<endl;
    }
};
class ExamStudent : public Student{
private:
    double exam1, exam2, exam3;
public:
    ExamStudent(const string& name, int id,
                double e1, double e2, double e3)
        : Student(name, id)
    {
        if (e1<0||e1>100||
            e2<0||e2>100||
            e3<0||e3>100)
        {
            throw InvalidScoreException();
        }

        exam1=e1;
        exam2=e2;
        exam3=e3;
    }

    double average() const{
        return (exam1 + exam2 + exam3)/3.0;
    }

    void printInfo() const override{
        Student::printInfo();
        cout<<"Exam 1: "<<exam1<<endl;
        cout<<"Exam 2: "<< exam2<<endl;
        cout<<"Exam 3: "<< exam3<<endl;
        cout<<"Average Score: "<<average()<<endl;
    }
};
int main(){
    while (true){
        try{
            string name;
            int id;
            double e1, e2, e3;
            cout<<"\nEnter student name: ";
            getline(cin, name);
            cout<<"Enter student ID: ";
            cin>>id;
            cout<<"Enter exam score 1: ";
            cin>>e1;

            cout<<"Enter exam score 2: ";
            cin>>e2;
            cout<<"Enter exam score 3: ";
            cin>>e3;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            ExamStudent student(name, id, e1, e2, e3);
            cout << "\n=== Student Information ===\n";
            student.printInfo();
            break;
        }
        catch (InvalidNameException& e){
            cout << "\n" << e.what() << "\nPlease re-enter the data.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        catch (InvalidScoreException& e){
            cout << "\n" << e.what() << "\nPlease re-enter the data.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
        catch (...){
            cout << "\nAn unknown error occurred. Try again.\n\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
        }
    }
    return 0;
}
