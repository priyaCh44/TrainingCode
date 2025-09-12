///Strings////
// #include<stdio.h>
// int main()
// {
//     char arr[]={"Hello"};
//     int i=0;
//     while(i<5){
//         printf("%c",arr[i]);
//         i++;
//     }
//     return 0;
// }



// #include<stdio.h>
// int main()
// {
//     char arr[]={"Hello word DEar How are you"};
//     int i=0;
//     while(arr[i]!='\0'){ 
//     printf("%c",arr[i]);
//     i++;
//     }
//     return 0;
// }    



// #include<stdio.h>
// int main()
// {
//     char arr[]={"Hello word DEar How are you"};
//     for(int i=0; arr[i]!='\0';i++){ 
//     printf("%c",arr[i]);
//     }
//     return 0;
// }    



// #include<stdio.h>
// #include<string.h>
//     int main() {
//      char str[]={"Hello word DEar How are you"};
//      printf("%s",str);
//     // puts(str);   
//     return 0;
//  }    





// #include<stdio.h>
// #include<string.h>
//     int main() {
//      char str[40];
//     printf("Enter string :");
//      gets(str);
//    // fgets(str, sizeof(str), stdin);
//     puts(str);
//     // printf("%s",str);
     
//     return 0;
//  }    


////////// take input & Size of a string....................
// #include<stdio.h>
// #include<string.h>
// int main(){ 
// char str[40];
// gets(str);
//   int size=0;

//   int i=0;
//   while(str[i]!='\0'){
//     size++;
//     i++;
//   }

// printf("%d",size);
// return 0;
// }




///string Reverse using Function///
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char str[40];
//     gets(str);
//     strrev(str);
//     printf("%s",str);

// return 0;
// }




///Reverse a string with out using any function//
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char str[40];
//     //fgets(str, sizeof(str) ,stdin);

//     gets(str);
//   int size=0;
//    int  i=0;
//     while(str[i]!='\0'){
//         size++;
//         i++;
//     }

//  for(int i=0,j=size-1;i<j;i++,j--){
//    char temp = str[i];
//     str[i] = str [j];
//     str[j] = temp;
//  }

// printf("%s",str);


   
//     return 0;

// }





////////////////ALL FUNCTIONS IN C /////////////////////////
//////strlen() fun null correcter ko count nhi krta
////agar null correcter ko bhi count krna ho to sizeof ka use kre 
//strcat(),,,srtncat(),,,strcpy(),,,strrev(),,,strncpy();,,,strcomp();

// #include<stdio.h>
// #include<string.h>
// int main(){
//    char str1[]={"Priya"};
//    char str2[]={"Rajput"};

//    strcat(str1,str2);
//    printf("%s",str1);
   
//    return 0;
// }




// #include<stdio.h>
// #include<string.h>
// int main()
// {
 
//    char str1[]={"Priya"};
//    char str2[]={"Rajput"};
// //hum str2 ke jitne number str1 me dalna chahte h utne likhdo...
//    strncat(str1,str2,3);
//    printf("%s",str1);

//    return 0;
// }





// #include<stdio.h>
// #include<string.h>
// int main()
// {
 
//    char str1[]={"Priya"};
//    char str2[]={"Rajput"};
//    strcpy(str1,str2);
//    printf("%s",str1);

//    return 0;
// }






// #include<stdio.h>
// #include<string.h>
// int main()
// {
 
//    char str1[]={"Priya"};
//    char str2[]={"Rajput"};
//    strcpy(str1,str2);
//    printf("%s",str1);

//    return 0;
// }




// #include<stdio.h>
// #include<string.h>
// int main()
// {
 
//    char str1[]={"Priya"};
//    char str2[]={"Rajput"};
   

//    printf("%d\n",strlen(str1));
//            //or//
//    printf("%lu",strlen(str2));
   
   
   

//    return 0;
// }




 
