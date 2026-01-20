import java.util.*;

    public class Arrays{

        static void demo(int[] arr) {
            int n = arr.length;
            int i=0;
            int j=n-1;
           for( i=0; i<n; i+=2){
            if(i==arr.length-1) return;
            int temp = arr[i];
             arr[i] = arr[i+1];
            arr[i+1] = temp;
           }
        }  
    public static void main(String[] args){
       Scanner sc = new Scanner(System.in);

        System.out.print("Enter Size: ");
        int n = sc.nextInt(); 
        int[] arr = new int[n];
        System.out.print("Enter Elements: ");
        for(int i = 0; i < n; i++){
            arr[i] = sc.nextInt();
        }

        demo(arr);
         for(int ele : arr){
            System.out.print(ele);
         }
         sc.close();
        }
        
    }
      
   
