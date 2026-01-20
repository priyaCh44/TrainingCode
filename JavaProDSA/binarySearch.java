import java.util.*;
public class binarySearch {
    static int find(int[] arr, int target){
        int n = arr.length;
        for(int i=0; i<n; i++){
            if(i==arr.length) return -1;
            if(i==0) continue;
            if(arr[i]>arr[i-1] && arr[i]<arr[i+1]){
                return i;
            }
        }
        return -1;
    }
    public static void main(String[] args){
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter Size : ");
        int n = sc.nextInt();
        int[] arr = new int[n];
        System.out.print("Elements : ");
        for(int i=0; i<n; i++){
            arr[i] = sc.nextInt();
        }
        System.out.print("Enter target : ");
        int target = sc.nextInt();
        int ans = find(arr,target);
        System.out.print(ans);
    }
}
