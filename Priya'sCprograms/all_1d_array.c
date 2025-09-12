//1D ARrrays............
////+++++ARRAY BY FUNCTION///
// #include<stdio.h>
// void fun(int x[]){
// x[0]=10;
// return;
// }

// int main(){
// int arr[5]={1,2,3,4,5};
// printf("%d\n",arr[0]);
// fun(arr);
// printf("%d",arr[0]);
// return 0;
// }


//++++ swap 2 numbers of array by fun/////

// #include<stdio.h>
// void fun(int x[])
// {
//     int temp = x[0];
//     x[0]=x[1];
//     x[1]=temp;
//     return;
// }
// int main()
// {
//     int arr[2]={1,3};
//     printf("%d %d\n",arr[0],arr[1]);
//     fun(arr);
//     printf("%d %d",arr[0],arr[1]);
//     return 0;
// }


////+++++count no.of element grater then given number X////


// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);

//     int arr[n];
//     for(int i=0; i<n; i++)
//  {
//    scanf("%d",&arr[i]);
//  }
//  int x=3;
//     int count=0;

//     for(int i=0; i<n; i++)
//     {
//        if(x<arr[i])
//         count++;
//     }
// printf("%d",count);

// return 0;
// }


////////diff b/w sum of element even and odd indices///////

// #include<stdio.h>
// int main()
// {
//     int n;
//     scanf("%d",&n);
//    int arr[n];
//    for(int i=0;i<n;i++)
//    {
//    scanf("%d",&arr[i]);
//    }
// int sum1=0;
// int sum2=0;
//    for(int i=0;i<n;i++)
//    {
//     if(i%2==0)
//    { 
//     sum1=sum1+arr[i];
//    }
//    else
//    { 
//     sum2=sum2+arr[i];
    
//    }
//    }
// int result = sum1-sum2;
// printf("%d",result);
//    return 0;
// } 


////Find total number of pair in array whose sum is = X////
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&arr[i]);
//     }
//     int count=0;
//     int x=12;
// for( int i=0;i<n;i++)
// {
//     for(int j=i+1;j<n;j++)
//     {
//       if(arr[i]+arr[j]==x)
//       {
//          count++;
//       }
//     }
// }
//      printf("%d",count);
//     return 0;
// }


////Find total number of triplets in array whose sum = x////
// #include<stdio.h>
// int main(){
//     int n;
//     scanf("%d",&n);
//     int arr[n];
//     for(int i=0;i<n;i++)
//     {
//         scanf("%d",&arr[i]);
//     }


//     int count=0;
//     int x=12;


// for( int i=0;i<n;i++)
// {
//     for(int j=i+1;j<n;j++)
//     {
//         for(int k=j+1;k<n;k++)
//         {
//           if(arr[i]+arr[j]+arr[k]==x)
//          {
//          count++;
//          }
//        }
//    }
// }
//      printf("%d",count);

//     return 0;
// }



////Second maximun////
// #include<stdio.h>
// #include<limits.h>
// int main()
// {
//     int arr[7]={2,4,5,3,7,8,9};
//     int max1=INT_MIN;
//      int max2=INT_MIN;
//     for(int i=0;i<7;i++)
//     {
//         if(max1<arr[i])
//         max1=arr[i];
//     }
    
//     for(int i=0;i<7;i++)
//     {
//       if(max2<arr[i]&& arr[i]!=max1)
//       max2=arr[i];
//     }
     
//      printf("%d",max2);
// return 0;
// }


//copy the content of one array to another array in reverse order//

// #include<stdio.h>
// int main()
// {
//   int n;
//   scanf("%d",&n);
//   int arr[n];
//   int brr[n];
//  for(int i=0;i<n;i++)
//   {
//     scanf("%d",&arr[i]);
//   }
//   /////////COPy///////////

//   for( int i=0;i<n;i++)
//   {
//      brr[i]=arr[n-1-i];
//   }

//   for(int i=0;i<n;i++)
//   {
//     printf("%d",brr[i]);
//   }

// return 0;
// }



/////Reverse a array using another array////
// #include<stdio.h>
// int main()
// {
// int arr[7]={1,2,3,4,5,6,7};
// int brr[7];
// for(int i=0;i<7;i++)
//  {
//   brr[i]=arr[7-1-i];
//  }

// for(int i=0;i<7;i++)
// {
//     arr[i]=brr[i];
// }


// for(int i=0;i<7;i++)
//  {
// printf("%d ",arr[i]);
//  }
//  return 0;
// }


/////Reverse a array without using another array////
// #include<stdio.h>
//  void reverse(int arr[]){ 
//  int i=0;
//  int j=6;
//  while(i<j){
//     //arr[i]and arr[j] ko swap krna h....

//    int temp = arr[i];
//    arr[i] = arr[j];
//    arr[j] = temp;
//    i++;
//    j--;
//  }
//    return;
//  }
// int main()
// {
//    int arr[7]={1,2,3,4,5,6,7}; 
//     reverse(arr);
//     for(int i=0;i<7;i++)
//      {
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }


///Reverse a array with using another array & arr scanf se liya gya h isme //
// #include<stdio.h>
// void reverse(int arr[], int n){
//     int i=0;
//     int j=n-1;
//     while(i<j)
//     {
//       int temp = arr[i];
//      arr[i] = arr[j];
//      arr[j] = temp;
//      i++;
//      j--;

//     }
//     return;
// }

// int main()
// {
//   int n;
//   scanf("%d",&n);
//  int arr[n];
//   for( int i=0;i<n;i++)
//   {
//     scanf("%d",&arr[i]);
//   }

    //   reverse(arr, n);

//   for(int i=0;i<n;i++)
//   {
//     printf("%d ",arr[i]);
//   }
//   return 0;
// }


// //PAlindrom.................................................................................................
// #include<stdio.h>

// int palindrome(int arr[], int n) {
//     int i = 0;
//     int j = n - 1;

//     while (i < j) {
//         if (arr[i] != arr[j]) {
//             return 0;  
//         }
//         i++;
//         j--;
//     }
//     return 1;  
// }

// int main() {
//     int n;
//     scanf("%d", &n);  
//     int arr[n];  
//     for (int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
// int result = palindrome(arr, n);
// if(result==1)
//         printf("Palindrom");
//     else
//         printf("Not palindrom");

    
//     return 0;
// }


//# count frequency.........
// #include<stdio.h>
// int main(){
//     int n,i;
//     scanf("%d",&n);
//     int arr[n];
//     for(i=0; i<n; i++){
//         scanf("%d", &arr[i]);
//     }
//     int  k=1;
//     int  count=0;
//     for(i=0; i<n; i++){
//         if(arr[i]==k)
//         count++;
//     }

// printf("%d",count);
//     return 0;
// }

