// //================== Question 1: Find Target ==================
// // Find index of target element in array

// import java.util.*;

// public class Question1_FindTarget {
//     static void findTarget(int[] arr, int target){
//         int n = arr.length;
//         for(int i=0; i<n; i++){
//             if(arr[i] == target){
//                 System.out.println("Target found at index: " + i);
//                 return;
//             }
//         }
//         System.out.println("Target not exist");
//     }

//     public static void main(String[] args){
//         Scanner sc = new Scanner(System.in);

//         System.out.print("Enter Size: ");
//         int n = sc.nextInt();

//         int[] arr = new int[n];
//         System.out.print("Enter Elements: ");
//         for(int i=0; i<n; i++){
//             arr[i] = sc.nextInt();
//         }

//         System.out.print("Enter Target: ");
//         int target = sc.nextInt();

//         findTarget(arr, target);
//         sc.close();
//     }
// }

// //================== Question 2: Two Sum ==================
// // Find two numbers in array whose sum equals target

// import java.util.*;

// public class Question2_TwoSum {
//     static void twoSum(int[] arr, int target){
//         int n = arr.length;
//         for(int i=0; i<n; i++){
//             for(int j=i+1; j<n; j++){
//                 if(arr[i]+arr[j]==target){
//                     System.out.println("Pair found: " + arr[i] + " " + arr[j]);
//                     return;
//                 }
//             }
//         }
//         System.out.println("No pair exist");
//     }

//     public static void main(String[] args){
//         Scanner sc = new Scanner(System.in);

//         System.out.print("Enter Size: ");
//         int n = sc.nextInt();

//         int[] arr = new int[n];
//         System.out.print("Enter Elements: ");
//         for(int i=0; i<n; i++){
//             arr[i] = sc.nextInt();
//         }

//         System.out.print("Enter Target for Sum: ");
//         int target = sc.nextInt();

//         twoSum(arr, target);
//         sc.close();
//     }
// }

// //================== Question 3: Second Largest in Array ==================
// // Find second largest element in array

// import java.util.*;

// public class Question3_SecondLargest {
//     static int findSecondMax(int[] arr){
//         int n = arr.length;
//         int max = Integer.MIN_VALUE;
//         int secondMax = Integer.MIN_VALUE;

//         for(int i=0; i<n; i++){
//             if(arr[i]>max){
//                 max = arr[i];
//             }
//         }
//         for(int i=0; i<n; i++){
//             if(arr[i]>secondMax && arr[i]!=max){
//                 secondMax = arr[i];
//             }
//         }
//         return secondMax;
//     }

//     public static void main(String[] args){
//         Scanner sc = new Scanner(System.in);

//         System.out.print("Enter Size: ");
//         int n = sc.nextInt();

//         int[] arr = new int[n];
//         System.out.print("Enter Elements: ");
//         for(int i=0; i<n; i++){
//             arr[i] = sc.nextInt();
//         }

//         int Smax = findSecondMax(arr);
//         System.out.println("Second Largest: " + Smax);
//         sc.close();
//     }
// }

// //================== Question 4: Max and Second Max in Array ==================
// // Find both maximum and second maximum in array using single loop

// import java.util.*;

// public class Question4_MaxSecondMax {
//     static int[] findMaxSecondMax(int[] arr){
//         int max = Integer.MIN_VALUE;
//         int secondMax = Integer.MIN_VALUE;

//         for(int i=0; i<arr.length; i++){
//             if(arr[i] > max){
//                 secondMax = max;
//                 max = arr[i];
//             } else if(arr[i] > secondMax && arr[i]!=max){
//                 secondMax = arr[i];
//             }
//         }

//         return new int[]{max, secondMax};
//     }

//     public static void main(String[] args){
//         Scanner sc = new Scanner(System.in);

//         System.out.print("Enter Size: ");
//         int n = sc.nextInt();

//         int[] arr = new int[n];
//         System.out.print("Enter Elements: ");
//         for(int i=0; i<n; i++){
//             arr[i] = sc.nextInt();
//         }

//         int[] result = findMaxSecondMax(arr);
//         System.out.println("Max: " + result[0] + ", Second Max: " + result[1]);
//         sc.close();
//     }
// }

// //================== Question 5: Rotate Array ==================
// // Rotate array left by d steps using reversal algorithm

// import java.util.*;

// public class Question5_RotateArray {
//     static void reverse(int[] arr , int i , int j){
//         while(i<j){
//             int temp = arr[i];
//             arr[i] = arr[j];
//             arr[j] = temp;
//             i++;
//             j--;
//         }
//     }

//     static void rotateArray(int[] arr, int d){
//         int n = arr.length;
//         d = d % n; // handle d >= n
//         if(d == 0) return; // no rotation needed

//         reverse(arr, 0, d-1);
//         reverse(arr, d, n-1);
//         reverse(arr, 0, n-1);
//     }

//     public static void main(String[] args){
//         Scanner sc = new Scanner(System.in);

//         System.out.print("Enter Size: ");
//         int n = sc.nextInt();

//         int[] arr = new int[n];
//         System.out.print("Enter Elements: ");
//         for(int i=0; i<n; i++){
//             arr[i] = sc.nextInt();
//         }

//         System.out.print("Enter d steps: ");
//         int d = sc.nextInt();

//         rotateArray(arr, d);

//         System.out.print("Rotated Array: ");
//         for(int ele : arr){
//             System.out.print(ele + " ");
//         }
//     }
// }

//Given an array of size n-1 containing numbers from 1 to n, find the missing number.//
//import java.util.*;

// public class Arrays{
//     static void sum(int[] arr) {
//         int n = arr.length+1;
//         int totlesum = 0;
//         int arrsum = 0;
//         for(int i=0; i<arr.length; i++){
//             arrsum += arr[i];
//         }
//         totlesum = n*(n+1)/2;
//         int ans = totlesum-arrsum ;
//         System.out.print(ans);
//     }

//     public static void main(String[] args){
//         Scanner sc = new Scanner(System.in);
//         System.out.print("Enter Size: ");
//         int n = sc.nextInt();
//         int[] arr = new int[n];
//         System.out.print("Enter Elements: ");
//         for(int i = 0; i < n; i++){
//             arr[i] = sc.nextInt();
//         }
//         sum(arr);
//     }
// }





// //================== Question 7:an array of size n containing numbers from 1 to n-1,
// exactly one number is repeated. Find the number which is repeated.  ==================//
// import java.util.*;

//     public class Arrays{
    
//         static void sum(int[] arr) {
//             int n = arr.length;
//             boolean[] freq = new boolean[n+1];
//             for(int i=0; i<n; i++){
//                 int ele = arr[i];
//                 if(freq[ele]==true) {System.out.print(ele);
//                 return;
//                 }
//                 else freq[ele]=true;
//             }
            
//       } 

//     public static void main(String[] args){
//        Scanner sc = new Scanner(System.in);

//         System.out.print("Enter Size: ");
//         int n = sc.nextInt(); 
//         int[] arr = new int[n];
//         System.out.print("Enter Elements: ");
//         for(int i = 0; i < n; i++){
//             arr[i] = sc.nextInt();
//         }
//          sum(arr);
//          }
//        }
      
//================== Question 8: 0,1s.....//
// import java.util.*;
// public class binarySearch {
//     static int find(int[] arr, int target){
//         int n = arr.length;
//         int i=0;
//         int j=n-1;
//         while(i<=j){
//            int mid = (i+j)/2;
//            if(arr[mid]>target){
//             j = mid -1;
//            }
//            else if(arr[mid]<target){
//             i = mid +1;
//            }
//            else return mid;
//         }
//       return -1;
//     }
//     public static void main(String[] args){
//         Scanner sc = new Scanner(System.in);
//         System.out.print("Enter Size : ");
//         int n = sc.nextInt();
//         int[] arr = new int[n];
//         System.out.print("Elements : ");
//         for(int i=0; i<n; i++){
//             arr[i] = sc.nextInt();
//         }
//         System.out.print("Enter target : ");
//         int target = sc.nextInt();
//         int ans = find(arr,target);
//         if(ans != -1){
//         System.out.print(arr[ans]);
//        }
//        else{
//          System.out.print("Not Found");
//        }
//     }
// }



//simple array to Question 10 chnage in wave arr
// import java.util.*;

//     public class Arrays{

//         static void demo(int[] arr) {
//             int n = arr.length;
//             int i=0;
//             int j=n-1;
//            for( i=0; i<n; i+=2){
//             if(i==arr.length-1) return;
//             int temp = arr[i];
//              arr[i] = arr[i+1];
//             arr[i+1] = temp;
//            }
//         }  
//     public static void main(String[] args){
//        Scanner sc = new Scanner(System.in);

//         System.out.print("Enter Size: ");
//         int n = sc.nextInt(); 
//         int[] arr = new int[n];
//         System.out.print("Enter Elements: ");
//         for(int i = 0; i < n; i++){
//             arr[i] = sc.nextInt();
//         }

//         demo(arr);
//          for(int ele : arr){
//             System.out.print(ele);
//          }
//          sc.close();
//         }
        
//     }
      
   
