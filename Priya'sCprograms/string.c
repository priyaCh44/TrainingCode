// #include<stdio.h>
// int main(){
    
//     //1st method
//      char str1[]={'p','r','i','y','a','\0'};
//     //2nd method
//     char str2[]="Priya";
//     //3rd method
//     char str3[40];
//     scanf("%s",str3);  ///only 1 word input by this
     
//     //Best method
//      char str4[40];
//      fgets(str4,40,stdin);


//     puts(str1);
//     puts(str2);
//     puts(str3);
//     puts(str4);

    

//  return 0;
// }


// #include<stdio.h>
// int main(){
//     char name[40];
//     fgets(name,40,stdin);
//     puts(name);
//     return 0;
// }
//.................................strlen(str)........................
// #include<stdio.h>
// #include<string.h>
// int main(){
//        char str[40]="priya";
//        printf("%d",strlen(str));
//        return 0;
// }

//..................................strcpy(str)...........................
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char str1[20];
//     char str2[20];
//     gets(str1);
//     gets(str2);
//     strcpy(str1,str2);
//     puts(str1);
//     return 0;
// }


//.................................strcat(str)..............................
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char str1[]="priya";
//     char str2[]="rajput";
//     strcat(str1,str2);
//     puts(str1); 
//     return 0;
// }


//..................................strcmp(str)................................
// #include<stdio.h>
// #include<string.h>
// int main(){
//   char str1[20];
//   char str2[20];
//   gets(str1);
//   gets(str2);
// printf("%d",strcmp(str1,str2));

// return 0;
// }

//..........................Take a string input from the use using %c.............
// #include<stdio.h>
// int main(){
//     char str[40];
//     char ch;
//     int i=0;
//     while(ch!='\n'){
//         scanf("%c",&ch);
//         str[i]=ch;
//         i++;
//     }
//       str[i]='\0';
//       puts(str);

//     return 0;
// }


//String toggle case..................
// #include<stdio.h>
// #include<string.h>
// #include<ctype.h>
// int main(){
//     char str[100];
//     fgets(str,100,stdin);
//     for(int i=0; str[i]!='\0'; i++)
//     {
//         if(i%2==0)
//         {
//             str[i]=toupper(str[i]);
//         }
//         else
//         {
//             str[i]=tolower(str[i]);
//         }
//     }
//         printf("%s",str);
//         return 0;
//         }

// //String is Palindrome or not............is code is not working
// #include<stdio.h>
// #include<string.h>
// #include<ctype.h>
// int main(){
//     char str1[50];
//     char str2[50];
//     fgets(str1,50,stdin);
//     str2=strrev(str1);
//     if(strcmpi(str1,str2)==0){
//         printf("PAlindromee");
//     }
//     else{
//         printf("Not palindrome");
//     }
//     return 0;
// }
    





// //2nd method of Palindrome.................
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char str[50];

// }




// ///Copy a string into another string
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char a[50];
//     char b[50];

//     fgets(a,50,stdin);
//     int i = 0;
//     while(a[i]!='\0'){
//         b[i]=a[i];
//         i++;
//     }
//     printf("%s",b);
//     return 0;
// }



// //find length...........
// #include<stdio.h>
// #include<string.h>
// int main(){
//     char a[50];
//     gets(a);
//    int count=0;
//     int i = 0;
//     while(a[i]!='\0'){
//         count++;
//         i++;
//     }
// printf("%d",count);
// return 0;
// }



// //find NO. of worlds.....................................
// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char a[50];
//     gets(a);
//     int world=1;
//     int i = 0;
//     while(a[i]!='\0')
//     {
//         if(a[i]==' ')
//         {
//             world++;           
//         }
//             i++;
//     }
//        printf("%d",world);
//        return 0;
// }



/// Count total vowel ans Consonent in a string.......................

// #include<stdio.h>
// int main()
// {
//     char a[50];
//     fgets(a,50,stdin);
//     int vol = 0;
//     int con = 0;
    
//     int i=0;
//     while(a[i]!='\0'){
//         if(a[i]>=65&&a[i]<=90||a[i]>=97&&a[i]<=122)
//         {
//            if(a[i]=='a'||a[i]=='e'||a[i]=='i'||a[i]=='o'||a[i]=='u'||a[i]=='A'||a[i]=='E'||a[i]=='I'||a[i]=='O'||a[i]=='U')
//            {
//              vol++;
//            }
//            else
//            {
//              con++;
//            }
          
//         }
//         i++;
//     }

//     printf(" consonent : %d ", con);
//     printf(" Vowel : %d " ,vol);

//     return 0;


// }




