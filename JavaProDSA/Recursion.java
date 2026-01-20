import java.util.*;

public class Recursion {
    static void Print(int n) {
        if (n == 1) {
            System.out.println(n);
            return;
        }
        Print(n - 1);
        System.out.println(n);

    }

    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter number : ");
        int n = sc.nextInt();
        Print(n);
    }

}
