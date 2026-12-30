Logical Operatorsঃ

সি (C) প্রোগ্রামিং ল্যাঙ্গুয়েজে লজিক্যাল অপারেটর (Logical Operators) ব্যবহার করা হয় একাধিক শর্ত (conditions)
একসাথে যাচাই করতে এবং সেগুলোর ওপর ভিত্তি করে সিদ্ধান্ত নিতে


সব প্রোগ্রামিং ল্যাঙ্গুয়েজেই (C, C++, Python, JavaScript) ক্রমটা একদম একই:

১. NOT (! / not) → ২. AND (&& / and) → ৩. OR (|| / or)

(তবে সবচেয়ে আগে কাজ করে ব্র্যাকেট ( )।)



সি প্রোগ্রামিংয়ে প্রধানত তিনটি লজিক্যাল অপারেটর রয়েছেঃ

Logical AND (&&)

যখন দুটি শর্তই সত্য (true) হতে হয়, তখন এই অপারেটর ব্যবহার করা হয়। এটি তখনই True (1) রিটার্ন করে যখন সবগুলো শর্তই সত্য হয়। 
যদি একটি শর্তও ভুল হয়, তবে ফলাফল False (0) হবে।

 যদি উভয় শর্তই সত্য হয়, তবেই ফলাফল সত্য হবে। যেকোনো একটি শর্ত মিথ্যা হলে পুরো ফলাফল মিথ্যা হয়ে যাবে।

True && True = 1 (True)

True && False = 0 (False)

False && False = 0 (False)


Logical OR (||)

এই অপারেটরটি সত্য (True) ফলাফল দেয় যদি অন্তত যেকোনো একটি শর্ত সত্য হয় [১০]। উভয় শর্ত মিথ্যা হলেই কেবল এটি মিথ্যা ফলাফল দেয়
এটি তখনই True (1) রিটার্ন করে যখন যেকোনো একটি শর্ত সত্য হয়। শুধুমাত্র সব শর্ত ভুল হলেই ফলাফল False (0) হয়।

True || False = 1 (True)

False || True = 1 (True)

False || False = 0 (False)


(!) - Logical NOT

এটি একটি ইউনিটারি অপারেটর যা শর্তের মান উল্টে দেয় অর্থাৎ, শর্ত সত্য হলে তাকে মিথ্যা করে, আর মিথ্যা হলে সত্য করে।
!(5 == 5) -> ফলাফল আসবে 0 (কারণ ৫ তো ৫ এর সমান, কিন্তু NOT সেটাকে উল্টে দিয়েছে)।




 C ল্যাঙ্গুয়েজে OR অপারেটর আসলে দুই ধরনের—আর নতুনরা এই দুটোকে একসাথে গুলিয়ে ফেলেন। একটি হলো Logical OR (||), অন্যটি হলো Bitwise OR (|) (এবং সাথে শর্টহ্যান্ড |=)।

এমনভাবে সাজিয়ে দিচ্ছি যাতে C-এর OR অপারেটর সংক্রান্ত কোনো সূক্ষ্ম নিয়মই বাদ না পড়ে:

১. Logical OR (||) — শর্ত যাচাই করার জন্য
এটি দুটি শর্তের (condition) মধ্যে যেকোনো একটি সত্য হলেই 1 (true) দেয়; শুধু দুটিই মিথ্যা হলে 0 (false) দেয়।

C-তে Truthy/Falsy: আলাদা true/false কীওয়ার্ড ছাড়াই 0 (এবং 0.0, NULL) হলো মিথ্যা (false), আর যেকোনো অ-শূন্য মান (যেমন 5, -3, 'a') হলো সত্য (true)।

রিটার্ন ভ্যালু (JS-এর সাথে বড় পার্থক্য):

JavaScript-এ: "Hello" || "World" দিলে "Hello" (মূল মান) ফেরত দেয়।

C-তে: || সবসময় int টাইপের 1 অথবা 0 ফেরত দেয়—কখনো মূল মান ফেরত দেয় না।


 #include <stdio.h>

int main() {
    printf("%d\n", 5 || 0);     // আউটপুট: 1 (5 নয়!)
    printf("%d\n", -10 || 20);  // আউটপুট: 1
    printf("%d\n", 0 || 0);     // আউটপুট: 0
    return 0;
}


Short-Circuiting (শর্ট-সার্কিট) ও Sequence Point
|| বাম থেকে ডানে কাজ করে এবং বাম পাশের মান যদি সত্য (non-zero) হয়, তবে ডান পাশের অংশ মোটেও রান করে না।


#include <stdio.h>

int main() {
    int a = 5, b = 10;
    if (a == 5 || ++b > 10) {
        // a == 5 সত্য হওয়ায় ডান পাশের ++b আর চলবেই না!
    }
    printf("b = %d\n", b);  // আউটপুট: 10 (11 নয়!)
    return 0;
}


নিরাপত্তায় ব্যবহার (Guard):
if (ptr == NULL || *ptr == 0) — এখানে ptr যদি NULL হয়, তবে বাম পাশ সত্য হওয়ায় ডান পাশের *ptr চেক করবে না; ফলে Segmentation Fault (ক্র্যাশ) থেকে বাঁচবেন।

Sequence Point: C-তে || একটি sequence point তৈরি করে—অর্থাৎ বাম পাশের সব side-effect (যেমন x++) শেষ হওয়ার পরই ডান পাশ শুরু হয়।

 ১. C99/C17-এর Alternative Token (bitor, or_eq)

C-তে <iso646.h> হেডার ইনক্লুড করলে |-এর বদলে bitor এবং |=-এর বদলে or_eq লেখা যায় (C++-এ অবশ্য আলাদা 
হেডার ছাড়াই এগুলো কীওয়ার্ড হিসেবে কাজ করে)। বাস্তব কোডে খুব কম দেখা যায়, তবে পুরোনো বা পোর্টেবল সোর্স পড়লে চিনে রাখা ভালো।

 
২. Signed vs Unsigned ও Integer Promotion

Bitwise |-এ signed আর unsigned সংখ্যা মেশালে (বা ছোট টাইপ যেমন unsigned char নিয়ে কাজ করলে)
integer promotion এবং usual arithmetic conversions ঘটে।

বিশেষ করে signed নেগেটিভ সংখ্যার ওপর | চালালে sign bit / representation নিয়ে সূক্ষ্ম বাগ হতে পারে।

Bitwise অপারেশনে তাই সম্ভব হলে unsigned টাইপ (uint8_t, uint32_t) ব্যবহার করাই নিরাপদ।


৩. ||-এর Type Safety & Pointer/NULL চেক
C-তে if (ptr == NULL || *ptr == 0) নিরাপদ, কিন্তু উল্টোটা (if (*ptr == 0 || ptr == NULL)) দিলে ptr নাল হলে সাথে সাথে dereference করে ক্র্যাশ করবে।

Boolean/flag misuse: কেউ কেউ ভুল করে if (x == 1 || 2) লিখে ফেলেন—এটা কম্পাইলে কোনো এরর দেয় না! কারণ 2 সবসময় non-zero (truthy), 
তাই কন্ডিশনটা সবসময় সত্য হয়ে যায়। সঠিক রূপ হলো if (x == 1 || x == 2)।


 #include <stdio.h>

int main() {
    int age = 15;
    int hasTicket = 1; // 1 মানে true

    if (age >= 18 || hasTicket == 1) {
        printf("ঢুকতে পারবেন\n"); // আউটপুট এটাই আসবে
    } else {
        printf("ঢুকতে পারবেন না\n");
    }
    return 0;
}



মনে রাখার মূল পার্থক্য: C-তে স্ট্রিং তুলনা করতে == বা === ব্যবহার করা যায় না—
তার বদলে strcmp() (<string.h>) লাগে, আর prompt()-এর বদলে scanf() বা fgets() ব্যবহার করতে হয়।


১. দুটি সংখ্যার মধ্যে অন্তত একটি positive কি না

#include <stdio.h>

int main() {
    int num1, num2;

    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    if (num1 > 0 || num2 > 0) {
        printf("At least one number is positive.\n");
    } else {
        printf("Both numbers are zero or negative.\n");
    }

    return 0;
}




২. Role-ভিত্তিক Access Check (admin বা moderator)

#include <stdio.h>
#include <string.h>

int main() {
    char role[50];

    printf("Enter your role (admin/moderator/user): ");
    scanf("%49s", role);

    // strcmp() দুটো স্ট্রিং এক হলে 0 রিটার্ন করে
    if (strcmp(role, "admin") == 0 || strcmp(role, "moderator") == 0) {
        printf("Access Granted\n");
    } else {
        printf("Access Denied\n");
    }

    return 0;
}


৩. নাম ফাঁকা হলে "Guest" দেখানো (Ternary Operator ? : সহ)

 #include <stdio.h>
#include <string.h>

int main() {
    char userName[100];

    printf("Enter name: ");
    // fgets() দিয়ে ফাঁকা ইনপুট (শুধু Enter) ধরা যায়
    fgets(userName, sizeof(userName), stdin);

    // শেষের newline '\n' সরিয়ে দেওয়া
    userName[strcspn(userName, "\n")] = '\0';

    // JS-এর (userName === "" || userName === null) ? "Guest" : userName
    const char *displayName = (userName[0] == '\0') ? "Guest" : userName;

    printf("Welcome, %s\n", displayName);

    return 0;
}


৪. হার্ডকোডেড userName চেক করা ("" বা NULL)

 #include <stdio.h>

int main() {
    const char *userName = ""; // "Abdullah" দিয়েও টেস্ট করতে পারেন

    // NULL হলে short-circuit হয়ে ডান পাশের userName[0] আর চেক করবে না
    if (userName == NULL || userName[0] == '\0') {
        printf("User name Required\n");
    } else {
        printf("Your name is %s\n", userName);
    }

    return 0;
}

নোট করার এক লাইন:
C-তে স্ট্রিং তুলনায় ===-এর বদলে strcmp(a, b) == 0, আর ফাঁকা/নাল স্ট্রিং চেকে str == NULL || str[0] == '\0' ব্যবহার
