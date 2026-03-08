import java.util.Scanner;

public class Main {
public static void main(String[] args) {

    Scanner sc = new Scanner(System.in);

    System.out.println("Choose mode:");
    System.out.println("1 - Without signs");
    System.out.println("2 - With signs");

    int mode = sc.nextInt();

    if (mode == 1) {
        int n1 = sc.nextInt();
        int d1 = sc.nextInt();
        int n2 = sc.nextInt();
        int d2 = sc.nextInt();

        int[] result = FractionUtil.addFractions(n1, d1, n2, d2);
        System.out.println(result[0] + ", " + result[1]);

    } else if (mode == 2) {
        char s1 = sc.next().charAt(0);
        int n1 = sc.nextInt();
        int d1 = sc.nextInt();
        char s2 = sc.next().charAt(0);
        int n2 = sc.nextInt();
        int d2 = sc.nextInt();

        int[] result = FractionUtil.addFractionsWithSigns(s1, n1, d1, s2, n2, d2);
        System.out.println(result[0] + ", " + result[1]);
    }

    sc.close();
}

}
