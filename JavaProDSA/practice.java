import java.util.*;
public class practice {
    static int SumofDig(int num){
        int sum = 0;
        int digit = 0;
        while(num>0){
         digit = num%10; //24
         sum += digit;
         num = num/10;
       }
       return sum;
    }

    static int ReverseNum(int num){
        int digit = 0;
        int reverse = 0;
        while(num>0){
           digit = num%10;
           reverse = reverse * 10 + digit;
           num = num/10;
        }
        return reverse;
    }
    public static void main(String[] args){
       Scanner sc = new Scanner(System.in);
       int num = sc.nextInt();
       int sum = practice.SumofDig(num);
       int reverse = practice.ReverseNum(num);
       System.out.println("Sum of digits " + sum);
       System.out.println("Reverse Of number" + reverse);       
       if(reverse == num){
        System.out.println("The Given Number is Plaindrom " + reverse);
       }
       else{
        System.out.println("Not a Plaindrom " + reverse);
       }
    }
}

