import java.util.*;
class Sorting{ 
 static void bubble(int[] arr){
    int n = arr.length;
    for(int i=0; i<n-1; i++){
        boolean flag = true;
        for(int j=0; j<n-i-1; j++){
            if(arr[j]>arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                flag = false;
            }
        }
        if(flag==true){
          return;
        } 
    }
 }


 static void selection(int[] arr){
    int n = arr.length;
    for(int i=0; i<n-1; i++){
        int minidx = i;
        for(int j=i+1; j<n; j++ ){
            if(arr[j]<arr[minidx]){
                minidx = j;
            }
        }
            int temp = arr[minidx] ;
             arr[minidx] = arr[i];
             arr[i]  = temp;
    }

 }
 
 static void insertion(int[] arr){
   int n = arr.length;
   for(int i=1; i<n; i++){
     int key = arr[i];
     int j = i-1;

     while(j>=0 && arr[j] > key){
        arr[j+1] = arr[j];
        j--;
     }
     arr[j+1] = key;
   }
 }
 
}



public class Sort{
    public static void main(String[] args){ 
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter the Size: ");
        int n = sc.nextInt();
        int arr[] = new int[n]; 
        System.out.print("Enter the Elements :");
        for(int i =0; i<n; i++){
            arr[i] = sc.nextInt();
        }
        
        Sorting.bubble(arr);
        Sorting.selection(arr);
        Sorting.insertion(arr);
        for(int i =0; i<n; i++){
            System.out.println(arr[i]);
        }
}
}