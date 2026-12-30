C ল্যাঙ্গুয়েজে Logical AND operator (&&) মূলত দুটি শর্ত (Condition) একসাথে চেক করার জন্য ব্যবহার করা হয়। 
    
এটি তখনই সত্য হয়, যখন এর দুই পাশের উভয় শর্তই সত্য (True) থাকে। যদি একটিও মিথ্যা (০) হয়, তবে পুরো ফলাফল মিথ্যা।
    
যদি দেখে প্রথম শর্তটিই মিথ্যা (False), তবে সে দ্বিতীয় শর্তটি আর চেকই করে না! কারণ প্রথমটি মিথ্যা হলে পুরো ফলাফল কখনোই সত্য হওয়া সম্ভব নয়।
    
সংকেত: একে দুইবার অ্যামপারস্যান্ড (&&) চিহ্ন দিয়ে লিখতে হয়। সি (C) ল্যাঙ্গুয়েজে Logical AND Operator (&&) একটি বাইনারি অপারেটর।

সত্য (True)	সত্য (True)	------- সত্য (True)
সত্য (True)	মিথ্যা (False)-------	মিথ্যা (False)
মিথ্যা (False)	সত্য (True)------	মিথ্যা (False)
মিথ্যা (False)	মিথ্যা (False)-----	মিথ্যা (False)


&& (AND) অপারেটর প্রথমে True খোঁজে না, বরং সে প্রথমে দেখে প্রথম শর্তটি False কি না। && অপারেটর প্রথমে True খোঁজে না, বরং সে চেক করে প্রথমটা True কি না।
    
&& অপারেটর বাম দিক থেকে চেক করা শুরু করে।

যদি সে দেখে প্রথম শর্তটিই False (0), তবে সে আর এক মুহূর্তও দেরি করে না। ডান দিকের বাকি শর্তগুলো চেক না করেই সরাসরি বলে দেয়— "পুরো রেজাল্ট False"।

সে কেবল তখনই দ্বিতীয় শর্তটি চেক করতে যায়, যদি প্রথমটি True হয়।

if ( 0 && 10 > 5 )
    
এখানে প্রথম শর্তটিই 0 (False)। কম্পিউটার কিন্তু আর দেখবেও না যে পাশে 10 > 5 আছে কি না। সে সরাসরি ওখান থেকেই বিদায় নেবে।

সি ল্যাঙ্গুয়েজে লজিক্যাল অপারেটরগুলো (&&, ||) সবসময় ফলাফল হিসেবে শুধু ০ (False) অথবা ১ (True) রিটার্ন করে।

#include <stdio.h>
int main(){

    printf("Result 1: %d\n", 0 && 5 && 6); // এখানে উত্তর আসবে 0 (False)
    printf("Result 2: %d\n", 4 && 1 && 9); // এখানে উত্তর আসবে 1 (True)
    return 0;
}


C ল্যাঙ্গুয়েজে && (Logical AND) অপারেটর সবগুলো শর্ত/মান সত্য (non-zero) হলে সবসময় 1 রিটার্ন করে, আর যেকোনো একটিও মিথ্যা (0) হলে সবসময় 0 রিটার্ন করে।

JavaScript বা Python-এর মতো এটি কোনো মূল ভ্যালু (যেমন 5, "Cat", বা null) ফেরত দেয় না—রিটার্ন টাইপ সবসময় int (1 বা 0)।


#include <stdio.h>

int main() {
    printf("%d\n", 5 && 10);      // 1  (দুটোই non-zero, তাই 5 বা 10 নয়—1)
    printf("%d\n", 1 && 2 && 3);   // 1  (সব সত্য)
    printf("%d\n", 5 && 0);       // 0  (একটি 0, তাই 0)
    printf("%d\n", 0 && 10);      // 0  (বাম পাশ 0, শর্ট-সার্কিটেই 0)
    return 0;
}


C-তে && সব সত্য পেলে 1 আর মিথ্যা পেলে 0 দেয়।
    
C-তে && (এবং ||) শুধু 1 বা 0 (int) রিটার্ন করে, ভেতরের কোনো আসল মান (5, 10, স্ট্রিং, পয়েন্টার ইত্যাদি) রিটার্ন করে না।

#include <stdio.h>

int main() {
    int x = 5 && 10;   // 10 নয়, x-এর মান হবে 1
    int y = 0 && 10;   // y-এর মান হবে 0
    int z = 5 || 10;   // 5 নয়, z-এর মান হবে 1

    printf("x=%d, y=%d, z=%d\n", x, y, z); // x=1, y=0, z=1
    return 0;
}

২. সাথে এক লাইনের সতর্কতা

! (Logical NOT)-ও একই নিয়মে শুধু 1 (ইনপুট 0 হলে) বা 0 (ইনপুট non-zero হলে) রিটার্ন করে।

তাই C-তে x && y দিয়ে JS-এর মতো default value বা guard value পাওয়া যায় না; 
মান বাছাই করতে হলে if/else বা ternary (cond ? a : b) ব্যবহার করতে হয়।

খাতায় নোট করার এক লাইন:
    
C-এর logical operator (&&, ||, !) সবসময় 1 বা 0 দেয়—মূল ভ্যালু নয়।



C-তে true/false লিখতে হলে <stdbool.h> হেডার ইনক্লুড করতে হয় (নইলে 1/0 ব্যবহার করতে হয়),
আর printf("%d\n", ...) দিলে আউটপুট হিসেবে true/false-এর বদলে 1 বা 0 আসে।


#include <stdio.h>
#include <stdbool.h> // bool, true, false ব্যবহারের জন্য

int main() {
    // ১. তুলনামূলক শর্তের ফলাফল প্রিন্ট (1 = true, 0 = false)
    int num1 = 50;
    int num2 = 30;
    int num3 = 20;
    printf("%d\n", num1 > num2 && num2 > num3); // আউটপুট: 1

    // ২. সবগুলো শর্ত সত্য
    int a = 5;
    int b = 10;
    int c = 15;
    if (a < b && b < c && a < c) {
        printf("Conditions met.\n"); // আউটপুট: Conditions met.
    }

    // ৩. দুটি শর্তই সত্য
    int age = 25;
    bool hasLicense = true;
    if (age >= 18 && hasLicense) {
        printf("Eligible to drive.\n"); // আউটপুট: Eligible to drive.
    }

    // ৪. একটি শর্ত মিথ্যা
    int score = 70;
    bool passedExam = false;
    if (score > 60 && passedExam) {
        printf("Passed the course.\n"); // এই লাইন চলবে না
    } else {
        printf("Did not pass the course.\n"); // আউটপুট: Did not pass the course.
    }

    return 0;
}

C-তে && ব্যবহারের নিয়ম JS-এর মতোই, তবে true/false চাইলে <stdbool.h> লাগে আর printf("%d") সবসময় 1 বা 0 দেখায়।



C-তে && কখনো "banana" বা 20-এর মতো আসল ভ্যালু ফেরত দেয় না—সবসময় 1 বা 0 (int) দেয়। আর prompt()-এর বদলে ইনপুটের জন্য fgets() ব্যবহার করতে হয়।


#include <stdio.h>
#include <stdbool.h>
#include <string.h>

int main() {
    // ১. JS-এর falsy/truthy && উদাহরণগুলোর C সমতুল্য (সবসময় 0 বা 1 আসবে)
    printf("%d\n", 0 && 1);          // 0  (JS-এ 0 ছিল)
    printf("%d\n", 0 && 123);        // 0  (JS-এ null ছিল)
    printf("%d\n", 0 && 1);          // 0  (JS-এ undefined ছিল)
    printf("%d\n", 0 && 1);          // 0  (JS-এ "" ছিল)

    printf("%d\n", 1 && 1);          // 1  (JS-এ "banana" ছিল)
    printf("%d\n", 10 && 20);        // 1  (JS-এ 20 ছিল)

    // ২. তুলনামূলক শর্ত
    const int a1 = 3;
    const int b2 = -2;
    printf("%d\n", a1 > 0 && b2 > 0); // 0  (false)

    // ৩. একাধিক শর্ত একসাথে (&&)
    bool hasTicket = true;
    int age = 20;
    bool isSober = true;

    if (hasTicket && age >= 18 && isSober) {
        printf("Welcome to the Concert!\n");
    } else {
        printf("Sorry, you cannot enter.\n");
    }

    // ৪. ইউজার ইনপুটের দৈর্ঘ্য যাচাই (8 থেকে 40 অক্ষরের মধ্যে)
    char userName[128];
    printf("Enter your name: ");

    if (fgets(userName, sizeof(userName), stdin) != NULL) {
        // শেষের '\n' সরিয়ে দেওয়া
        userName[strcspn(userName, "\n")] = '\0';

        if (userName[0] != '\0') {
            size_t len = strlen(userName);
            if (len >= 8 && len <= 40) {
                printf("Valid Name\n");
            } else {
                printf("Invalid Name! Length must be between 8 and 40.\n");
            }
        } else {
            printf("You cancelled your name.\n");
        }
    } else {
        printf("You cancelled your name.\n");
    }

    return 0;
}


যে ২টি জায়গায় সরাসরি C-তে মিলানো যায় না
    
0 && "hello" / "apple" && "banana": C-তে string literal-এর ওপর && চালালে boolean evaluation হয় (1/0), তাই "banana" বা 20 আউটপুট হিসেবে আসে না।

userName truthy check: C-তে স্ট্রিং ফাঁকা কি না তা বুঝতে userName[0] != '\0' (বা strlen(userName) > 0) ব্যবহার করতে হয়।

নোট করার এক লাইন:
    
C-তে && দিয়ে শর্তের দৈর্ঘ্য/সীমা (len >= 8 && len <= 40) একইভাবে চেক করা যায়, কিন্তু আউটপুট সবসময় 1 বা 0 হয়।



    
C-তে স্ট্রিং তুলনায় strcmp(), && ও ||-এর আউটপুটে 1/0, আর test2 = userName1 && userRole2-এর মতো জায়গায় JS-এর "Admin" না এসে 1 আসে।


১. Improved & Cleaner Version (Login / Role Check)


#include <stdio.h>
#include <string.h>

int main() {
    char userName[64];
    int password;

    printf("Enter your user name: ");
    scanf("%63s", userName);

    printf("Enter your password: ");
    if (scanf("%d", &password) != 1) {
        printf("Invalid password input.\n");
        return 1;
    }

    const char *userAccess;
    if (strcmp(userName, "Abdullah") == 0 && password == 19971) {
        userAccess = "Admin";
    } else {
        userAccess = "Moderator";
    }

    printf("You are %s\n", userAccess);
    return 0;
}




২. Professional Version (সরাসরি প্রিন্ট)


#include <stdio.h>
#include <string.h>

int main() {
    char userName[64];
    int password;

    printf("Enter your user name: ");
    scanf("%63s", userName);

    printf("Enter your password: ");
    if (scanf("%d", &password) != 1) {
        printf("You are Moderator\n");
        return 0;
    }

    if (strcmp(userName, "Abdullah") == 0 && password == 19971) {
        printf("You are Admin\n");
    } else {
        printf("You are Moderator\n");
    }

    return 0;
}



৩. Credential Check ও && এর আউটপুট (1 / 0)


#include <stdio.h>
#include <string.h>

int main() {
    const char *userName = "Abdullah";
    const char *userRole = "Admin";

    if (strcmp(userName, "Abdullah") == 0 && strcmp(userRole, "Admin") == 0) {
        printf("Hello %s\n", userName);
    } else {
        printf("Invalid Credential!\n");
    }

    // C-তে && সবসময় 1 বা 0 দেয় (JS-এর মতো 0 বা "Aziz" নয়)
    int result = 2 && 0 && 5;
    printf("%d\n", result); // 0

    int num = 5 && 6 && 7;
    printf("%d\n", num);    // 1

    const char *s1 = "Abdullah";
    const char *s2 = "Aziz";
    int test = (s1[0] != '\0') && (s2[0] != '\0');
    printf("%d\n", test);   // 1

    return 0;
}


৪. Assignment inside if (test2 = ...)

#include <stdio.h>

int main() {
    const char *userName1 = "Abcd";
    const char *userRole2 = "Admin";
    int test2;

    // C-তে test2-এ "Admin" নয়, 1 জমা হবে (সতর্কতা: = বনাম == খেয়াল রাখবেন)
    if ((test2 = (userName1[0] != '\0' && userRole2[0] != '\0'))) {
        printf("Hello %d\n", test2); // Hello 1
    } else {
        printf("Invalid Credential!\n");
    }

    return 0;
}


৫. Amount Range Check (০–১০০)

#include <stdio.h>

int main() {
    int amount;

    printf("Enter your number (0-100): ");
    if (scanf("%d", &amount) != 1) {
        printf("Invalid Amount\n");
        return 1;
    }

    if (amount < 0 || amount > 100) {
        printf("Invalid Amount\n");
    } else if (amount >= 90 && amount <= 100) {
        printf("Amount is too High\n");
    } else {
        printf("Amount is too Low\n");
    }

    return 0;
}





শেষের JS ভার্সনটির C রূপ (ছোট্ট লজিক-নোট সহ)

#include <stdio.h>

int main() {
    int amount;

    printf("Enter your number (0-100): ");
    if (scanf("%d", &amount) != 1) {
        printf("Invalid Amount\n");
        return 1;
    }

    if (amount >= 90 && amount <= 100) {
        printf("Amount is High\n");
    } else if (amount < 90) {
        printf("Amount is Low\n"); // নোট: এখানে -5 দিলেও "Low" বলবে, 0-100 সীমা চেক নেই
    } else {
        printf("Invalid Amount\n");
    }

    return 0;
}


নোট করার এক লাইন:
C-তে && দিয়ে স্ট্রিং/ভ্যালু ফেরত আসে না (1/0 আসে), আর 0-100 রেঞ্জ ঠিক রাখতে হলে ৫ নম্বর কোডের মতো আগে < 0 || > 100 চেক করাই নিরাপদ।


#include <stdio.h>
int main() {
    int id = 101;
    int pass = 1234;

    // && অপারেটর ব্যবহার করে দুটি শর্ত একসাথে চেক
    if (id == 101 && pass == 1234) {
        printf("Login Successful!\n");
    } else {
        printf("Login Failed!\n");
    }

    return 0;
}


#include <stdio.h>
int main() {
    int attendance = 85; 
    int marks = 45;      
    if (attendance > 80 && marks > 40) {
        printf("Congratulations! You passed.\n");
    } else {
        printf("Sorry! You failed.\n");
    }

    return 0;
}


int a = 0;
int b = 10;

if (a > 5 && b++ > 5) {
    // কিছু হবে না
}
printf("b এর মান: %d", b);

এখানে আউটপুট আসবে b এর মান: 10 (১১ নয়!)। কারণ a > 5 মিথ্যা হওয়ায় কম্পিউটার b++ অংশটি আর স্পর্শই করেনি। একেই বলে Short-circuiting।


#include <stdio.h>
#include <string.h> // এই হেডার ফাইলটি লাগবেই
int main() {
    char userName[] = "abcd";
    char userRoll[] = "moderator";

    // strcmp() যদি ০ রিটার্ন করে, তার মানে স্ট্রিং দুটি হুবহু মিলেছে
    if (strcmp(userName, "abcd") == 0 && strcmp(userRoll, "moderator") == 0) {
        printf("Login Successful!\n");
    } else {
        printf("Login Failed!\n");
    }

    return 0;
}



