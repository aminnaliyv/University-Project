public class FractionUtil {

private static int gcd(int a, int b) {
    a = Math.abs(a);
    b = Math.abs(b);
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

public static int[] addFractions(int n1, int d1, int n2, int d2) {
    int numerator = n1 * d2 + n2 * d1;
    int denominator = d1 * d2;

    int g = gcd(numerator, denominator);
    numerator /= g;
    denominator /= g;

    return new int[]{numerator, denominator};
}

public static int[] addFractionsWithSigns(char sign1, int n1, int d1,
                                         char sign2, int n2, int d2) {

    if (sign1 == '-') n1 = -n1;
    if (sign2 == '-') n2 = -n2;

    return addFractions(n1, d1, n2, d2);
}

}