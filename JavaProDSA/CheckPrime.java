import java.util.*;
    
     class display{
        static boolean isprime(int n){
            if(n<=0) return false;
            for(int i=2; i*i<=n; i++){
            if(n%i==0) return false;
         }
        return true;
    }
}
public class CheckPrime{
    public static void main(String[] args){
        Scanner sc =  new Scanner(System.in);

        System.out.println("Enter Starting point :");
        int start = sc.nextInt();
        System.out.println("Enter Ending point :");
        int end = sc.nextInt();

        for(int i=start; i<=end; i++){
            if(display.isprime(i)){
                System.out.println(i+ " is Prime");
        }
     }
    }
}