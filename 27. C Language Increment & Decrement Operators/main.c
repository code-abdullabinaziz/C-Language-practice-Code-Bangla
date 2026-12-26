সি প্রোগ্রামিং ভাষায় Increment(++) এবং Decrement(--) অপারেটরগুলো হলো Unary Operators, 
যা ভ্যারিয়েবলের মান ১ বৃদ্ধি(increase) বা ১ হ্রাস(decrease) করতে ব্যবহৃত হয়।

সি ল্যাঙ্গুয়েজে Increment (++) এবং Decrement (--) অপারেটরগুলো সরাসরি
কোনো নরমাল ভ্যালু বা কনস্ট্যান্টের (যেমন: ৫, ১০, বা 'A') সাথে ব্যবহার করা যায় না।
এগুলো শুধুমাত্র ভেরিয়েবল (Variable) এর সাথেই কাজ করে।


মূল নিয়ম: Prefix বনাম Postfix (লিস্ট)


Pre-increment:


#include <stdio.h>
int main() {
    int num = 5;

    ++num; // আগে 1 বাড়ে (5 থেকে 6 হয়)

    printf("%d\n", num); // আউটপুট: 6

    return 0;
}



Post-increment:

#include <stdio.h>

int main() {
    int num = 5;

    num++; // আগে পুরোনো মান (5) ব্যবহার করে, পরে 1 বাড়ে (5 থেকে 6 হয়)

    printf("%d\n", num); // আউটপুট: 6

    return 0;
}





Pre-decrement (--x):

#include <stdio.h>

int main() {
    int num = 5;

    --num; // আগে 1 কমে (5 থেকে 4 হয়)

    printf("%d\n", num); // আউটপুট: 4

    return 0;
}



Post-decrement:

#include <stdio.h>

int main() {
    int num = 5;

    num--; // আগে পুরোনো মান (5) ব্যবহার করে, পরে 1 কমে (5 থেকে 4 হয়)

    printf("%d\n", num); // আউটপুট: 4

    return 0;
}





#include <stdio.h>

int main() {
    int x = 5;

    // ১. আগে ++ / --  =>  আগে বদলাও, তারপর ব্যবহার করো
    int pre_inc = ++x; // x আগে 6 হয়, তারপর pre_inc = 6
    printf("Pre-increment:  pre_inc = %d, x = %d\n", pre_inc, x);

    int pre_dec = --x; // x আগে 5 হয়, তারপর pre_dec = 5
    printf("Pre-decrement:  pre_dec = %d, x = %d\n", pre_dec, x);

    // ২. পরে ++ / --  =>  আগে ব্যবহার করো, তারপর বদলাও
    int post_inc = x++; // আগে post_inc = 5 হয়, তারপর x বেড়ে 6 হয়
    printf("Post-increment: post_inc = %d, x = %d\n", post_inc, x);

    int post_dec = x--; // আগে post_dec = 6 হয়, তারপর x কমে 5 হয়
    printf("Post-decrement: post_dec = %d, x = %d\n", post_dec, x);

    return 0;
}

++x / --x → আগে x বদলায়, তারপর ডানের/বামের মান পায়।

x++ / x-- → আগে পুরোনো মান নেয়, তারপর x বদলায়।



    
Increment (++) এবং Decrement (--) অপারেটর মূলত ভেরিয়েবলের সাথেই ব্যবহার করা হয়—কারণ এগুলো মেমরিতে থাকা মানকে সরাসরি ১ করে বাড়ায় বা কমায়।

#include <stdio.h>

int main() {
    // ১. ভেরিয়েবলের সাথে ব্যবহার (সঠিক - কারণ মেমরিতে জায়গা আছে)
    int x = 5;
    x++;  // মেমরিতে থাকা x-এর মান সরাসরি 5 থেকে 6 হলো
    printf("x = %d\n", x); // আউটপুট: 6

    x--;  // মেমরিতে থাকা x-এর মান সরাসরি 6 থেকে 5 হলো
    printf("x = %d\n", x); // আউটপুট: 5

    // ২. সরাসরি সংখ্যা বা কনস্ট্যান্টের সাথে ব্যবহার (ভুল - Error দেবে!)
    // 5++;        // Error: lvalue required as increment operand
    // (x + 1)++;  // Error: lvalue required as increment operand

    return 0;
}




#include <stdio.h>

int main() {
    int num = 5; // ভেরিয়েবল ডিক্লেয়ারেশন (শুরুর মান 5)

    ++num;       // Pre-increment (num হয় 6)
    num++;       // Post-increment (num হয় 7)
    --num;       // Pre-decrement (num হয় 6)
    num--;       // Post-decrement (num হয় 5)

    printf("%d\n", num); // আউটপুট প্রিন্ট: 5

    return 0;
}






C language-এ (printf দিয়ে):
    

#include <stdio.h>

int main() {
    int x = 5;
    printf("%d\n", ++x); // 6 (আগে 5 -> 6, তারপর প্রিন্ট)
    printf("%d\n", x);   // 6

    int y = 5;
    printf("%d\n", y++); // 5 (আগে 5 প্রিন্ট, তারপর 5 -> 6)
    printf("%d\n", y);   // 6

    int a = 10;
    printf("%d\n", --a); // 9 (আগে 10 -> 9, তারপর প্রিন্ট)
    printf("%d\n", a);   // 9

    int b = 10;
    printf("%d\n", b--); // 10 (আগে 10 প্রিন্ট, তারপর 10 -> 9)
    printf("%d\n", b);   // 9

    return 0;
}




Post-increment:-


    
#include <stdio.h>

int main() {
    int num = 5;
    int test = num++;

    printf("test = %d\n", test); // 5
    printf("num = %d\n", num);   // 6

    return 0;
}

test ভেরিয়েবল সম্পূর্ণ সচল এবং স্বাভাবিক; চাইলে পরে test দিয়ে যেকোনো কাজ বা হিসাব করা যাবে।

ভুল ধারণা: test-এ পুরোনো মান (5) আছে মানে সেটা "অকেজো" বা "তাৎক্ষণিক"। আসলে test একটি সাধারণ ভেরিয়েবল, যার ভেতর শুধু num++-এর রিটার্ন করা পুরোনো মান 5 জমা হয়েছে।

int num = 5; → num-এর মান 5।

int test = num++; → Post-increment হওয়ায় আগে num-এর পুরোনো মান 5 test-এ কপি হলো, তারপর num বেড়ে 6 হলো।




#include <stdio.h>

int main() {
    int num = 5;
    int test = num++; // test = 5, num = 6

    int total = test + 10; // 15 (স্বাভাবিক হিসাব)
    test = test * 2;       // 10 (নতুন মানও বসানো যায়)
    test++;                // 11 (increment-ও কাজ করে)

    printf("total = %d, test = %d, num = %d\n", total, test, num); // 15 11 6

    return 0;
}

test কোনোভাবেই লক বা অকার্যকর নয়।

আগের মান সংরক্ষণ: লুপ বা কাউন্টার বাড়ানোর আগে "আগে কী ছিল" সেটা ধরে রাখার জন্য test-এর মতো ভেরিয়েবলে রাখা হয়।

স্ন্যাপশট/ব্যাকআপ: num বদলে গেলেও test নিজের জায়গায় স্বাধীনভাবে মান ধরে রাখে (primitive সংখ্যা হওয়ায় দুটির মেমরি আলাদা)।

int test = num++;-এ test "পুরোনো মানের ভেরিয়েবল" হলেও তা অকেজো নয়—এটি স্বাধীন ভেরিয়েবল, তাই পরের লাইনে হিসাব, আপডেট বা ++ সবই করা যায়।



#include <stdio.h>

int main() {
    int amount = 5;

    printf("%d\n", amount++); // 5
    printf("%d\n", amount);   // 6

    return 0;
}






pre Increment: 


#include <stdio.h>

int main() {
    int num = 5;
    int test = ++num;

    printf("test = %d\n", test); // 6
    printf("num = %d\n", num);   // 6

    return 0;
}

এই কোডে Pre-increment (++num) ব্যবহার করা হয়েছে—তাই আগের উদাহরণের (num++) উল্টো ঘটনা ঘটে: test এবং num দুটির মানই 6 হয়।


ধাপে ধাপে ড্রাই-রান
int num = 5; → num-এর শুরুর মান 5।

int test = ++num; → Pre-increment হওয়ায়:

আগে num বেড়ে 5 থেকে 6 হয়।

তারপর সেই নতুন মান 6 test-এ অ্যাসাইন হয়।

printf("test = %d\n", test); → 6

printf("num = %d\n", num); → 6

আগের num++-এর সাথে তুলনা
int test = num++; → test পায় আগের মান (5), তারপর num হয় 6 (test = 5, num = 6)।

int test = ++num; → num আগে হয় 6, তারপর test পায় নতুন মান (6) (test = 6, num = 6)।

নোট করার এক লাইন: int test = ++num;-এ আগে num আপডেট হয় (6), তারপর test সেই আপডেটেড মানই নেয়—তাই দুটোই সমান থাকে।



    

#include <stdio.h>

int main() {
    int amount = 5;
    int result = 2 + ++amount;

    printf("result = %d\n", result); // 8
    printf("amount = %d\n", amount); // 6

    return 0;
}

++amount হলো Pre-increment—তাই যোগের (+) আগেই amount বেড়ে 6 হয়ে যায়, আর তারপর 2 + 6 = 8 হিসাব হয়।

int amount = 5; → শুরুতে amount = 5।

int result = 2 + ++amount; লাইনে:

প্রথমে ++amount চলে: amount 1 বেড়ে 6 হয় (এবং এই এক্সপ্রেশনের মান হয় 6)।

তারপর + অপারেটর চলে: 2 + 6 → 8।

সবশেষে = চলে: result-এ 8 বসে।

printf("result = %d\n", result); → 8।


    

তুলনার জন্য amount++ হলে কী হতো?

#include <stdio.h>

int main() {
    int amount = 5;
    int result = 2 + amount++; // আগে পুরোনো মান 5 নিয়ে 2 + 5 = 7, তারপর amount = 6

    printf("result = %d\n", result); // 7
    printf("amount = %d\n", amount); // 6

    return 0;
}

নোট করার এক লাইন: 2 + ++amount-এ ++ আগে amount-কে 6 করে, তাই 2 + 6 = 8; আর 2 + amount++ হলে 2 + 5 = 7 হতো।





Post-decrement (test = num--) উদাহরণ:


#include <stdio.h>

int main() {
    int num = 5;
    int test = num--;

    printf("test = %d\n", test); // 5
    printf("num = %d\n", num);   // 4

    return 0;
}

এই কোডে Post-decrement (num--) ব্যবহার করা হয়েছে—তাই test পাবে পুরোনো মান 5, আর num কমে হবে 4।

int num = 5; → num-এর শুরুর মান 5।

int test = num--; → Post-decrement হওয়ায়:

আগে num-এর বর্তমান মান 5 কপি হয়ে test-এ বসে।

তারপর num 1 কমে 4 হয়।

printf("test = %d\n", test); → 5

printf("num = %d\n", num); → 4


আগের ++num-এর সাথে তুলনা
    
int test = ++num; → আগে বাড়ে (6), তারপর test = 6, num = 6।

int test = num--; → আগে test = 5 (পুরোনো মান), তারপর কমে num = 4।

নোট করার এক লাইন: int test = num--;-এ test পুরোনো মান (5) ধরে রাখে, 
আর num আপডেট হয়ে 4 হয় (test আগের মতোই স্বাধীন ভেরিয়েবল, তাই পরের লাইনে ব্যবহার করা যায়)।



    
result = 2 + amount-- উদাহরণ

#include <stdio.h>

int main() {
    int amount = 5;
    int result = 2 + amount--;

    printf("result = %d\n", result); // 7
    printf("amount = %d\n", amount); // 4

    return 0;
}

শুরুতে amount = 5।

আগে পুরোনো মান নেয়: amount-- এক্সপ্রেশনের মান 5।

তারপর + চলে: 2 + 5 → 7 (result-এ বসে)।

সবশেষে amount কমে: amount হয় 4।

একনজরে ৪টির তুলনা (amount = 5, 2 + ... ধরে)
    
2 + ++amount → amount হয় 6, result হয় 8

2 + amount++ → result হয় 7, amount হয় 6

2 + --amount → amount হয় 4, result হয় 6

2 + amount-- → result হয় 7, amount হয় 4

নোট করার এক লাইন: 2 + --amount = 2 + 4 = 6; আর 2 + amount-- = 2 + 5 = 7 (দুটোতেই শেষে amount কমে 4 হয়)।



Pre-decrement (test = --num) উদাহরণ:

#include <stdio.h>

int main() {
    int num = 5;
    int test = --num;

    printf("test = %d\n", test); // 4
    printf("num = %d\n", num);   // 4

    return 0;
}

এই কোডে Pre-decrement (--num) ব্যবহার করা হয়েছে—তাই test এবং num দুটির মানই কমে 4 হয়।

int num = 5; → num-এর শুরুর মান 5।

int test = --num; → Pre-decrement হওয়ায়:

আগে num 1 কমে 5 থেকে 4 হয়।

তারপর সেই নতুন মান 4 test-এ অ্যাসাইন হয়।

printf("test = %d\n", test); → 4

printf("num = %d\n", num); → 4

চারটি অপারেটরের শেষ তুলনা (num = 5 ধরে)
int test = ++num; → test = 6, num = 6

int test = num++; → test = 5, num = 6

int test = --num; → test = 4, num = 4

int test = num--; → test = 5, num = 4

নোট করার এক লাইন: int test = --num;-এ আগে num কমে 4 হয়, তারপর test সেই নতুন মানই নেয়—তাই দুটোই 4 দেখায়।


    
result = 2 + --amount উদাহরণ

#include <stdio.h>

int main() {
    int amount = 5;
    int result = 2 + --amount;

    printf("result = %d\n", result); // 6
    printf("amount = %d\n", amount); // 4

    return 0;
}


শুরুতে amount = 5।

আগে --amount চলে: amount 1 কমে 4 হয় (এক্সপ্রেশনের মান 4)।

তারপর + চলে: 2 + 4 → 6।

= দিয়ে result-এ 6 বসে।





১. একা থাকলে: একই কাজ
আলাদা লাইনে একা বসালে (num++; vs ++num;) কোনো পার্থক্য নেই; আসল পার্থক্যটা ধরা পড়ে তখনই,
যখন এদের রিটার্ন ভ্যালু নিয়ে কাজ করতে গেলে (যেমন int test = num++;, printf("%d\n", ++num);, বা arr[i++])।
    
#include <stdio.h>

int main() {
    int a = 5, b = 5;

    a++; // a = 6
    ++b; // b = 6

    printf("a = %d, b = %d\n", a, b); // 6 6

    return 0;
}
এখানে কোনো রিটার্ন ভ্যালু ধরা বা ব্যবহার করা হচ্ছে না, তাই দুটোই শুধু ভেরিয়েবলকে 1 বাড়িয়ে দেয়।



২. রিটার্ন ভ্যালু ব্যবহার করলে: আসল পার্থক্য
Prefix (++x, --x): আগে ভেরিয়েবল বদলায় → নতুন মান ফেরত দেয়।

Postfix (x++, x--): আগে পুরোনো মান ফেরত দেয় → তারপর ভেরিয়েবল বদলায়।



#include <stdio.h>

int main() {
    int x = 5;
    int r1 = x++; // r1 = 5 (পুরোনো মান), x = 6

    int y = 5;
    int r2 = ++y; // y = 6, r2 = 6 (নতুন মান)

    printf("r1 = %d, x = %d\n", r1, x); // 5 6
    printf("r2 = %d, y = %d\n", r2, y); // 6 6

    return 0;
}




৩. বাস্তবে পার্থক্যটা কোথায় বাগ তৈরি করে?
অ্যারে/লিস্ট ইনডেক্সে: arr[i++] আগে বর্তমান ইনডেক্সে পড়ে তারপর i বাড়ায়; arr[++i] আগে i বাড়িয়ে তারপর পড়ে।

কন্ডিশন/হিসাবে: if (count++ == 3) আর if (++count == 3) দুটির রেজাল্ট আলাদা হবে।

Side effect (নিজের মান বদলানো): Prefix ও Postfix দুটোতেই এক।

Return value (এক্সপ্রেশনের ফল): Prefix নতুন মান দেয়, Postfix পুরোনো মান দেয়।


#include <stdio.h>

int main() {
    int arr[4] = {10, 20, 30, 40};
    int i = 0;

    printf("arr[i++] = %d, i = %d\n", arr[i++], i); // 10, i হয় 1
    printf("arr[++i] = %d, i = %d\n", arr[++i], i); // 30, i হয় 2

    int count = 2;
    if (count++ == 3) {
        printf("count++ branch\n");
    } else {
        printf("count++ was 2 before increment (now %d)\n", count); // 3
    }

    int count2 = 2;
    if (++count2 == 3) {
        printf("++count2 branch (now %d)\n", count2); // 3
    }

    return 0;
}






১. Assignment-এর সাথে ধাপে ধাপে ড্রাই-রান

#include <stdio.h>

int main() {
    int x = 3;
    int r1 = ++x; // x হয় 4, r1 হয় 4

    int y = 3;
    int r2 = y++; // r2 হয় 3, তারপর y হয় 4

    int z = 3;
    int r3 = --z; // z হয় 2, r3 হয় 2

    int w = 3;
    int r4 = w--; // r4 হয় 3, তারপর w হয় 2

    printf("%d %d\n", r1, x); // 4 4
    printf("%d %d\n", r2, y); // 3 4
    printf("%d %d\n", r3, z); // 2 2
    printf("%d %d\n", r4, w); // 3 2

    return 0;
}


২. Array Indexing-এ উদাহরণ

#include <stdio.h>

int main() {
    const char *items[4] = {"apple", "banana", "mango", "cherry"};
    int i = 0;

    printf("%s\n", items[i++]); // "apple"  (আগে items[0] নেয়, তারপর i হয় 1)
    printf("%s\n", items[i]);   // "banana" (এখন i = 1)
    printf("%s\n", items[++i]); // "mango"  (আগে i হয় 2, তারপর items[2] নেয়)

    return 0;
}


৩. for লুপ ও কাউন্টারে উদাহরণ:

#include <stdio.h>

int main() {
    // ১ থেকে ৫ পর্যন্ত
    for (int i = 1; i <= 5; i++) {
        printf("%d\n", i); // 1, 2, 3, 4, 5
    }

    // ৫ থেকে ১ পর্যন্ত উল্টো
    for (int i = 5; i >= 1; i--) {
        printf("%d\n", i); // 5, 4, 3, 2, 1
    }

    return 0;
}



৪. C-তে বিশেষ আচরণ ও সতর্কতা (JS-এর তুলনায়)
    
স্ট্রিং-এর সাথে ++ (C-তে চলে না): JavaScript-এ "10" স্ট্রিংয়ের ওপর ++ চালালে Type Coercion হয়ে 11 হয়; 
কিন্তু C-তে স্ট্রিং লিটারাল বা char *-এর ওপর ++ করলে কম্পাইলার এরর দেয় (কারণ ওটা সংখ্যার রূপান্তর নয়)।

const-এ চলে না: const int c = 5; c++; দিলে C-তে কম্পাইলার এরর দেবে, কারণ c-এর মান বদলানো যায় না।

Literal-এ চলে না: ++5; দিলে lvalue required এরর আসবে (বাম পাশে মেমরিতে থাকা ভেরিয়েবল থাকতে হবে)। 
C-তে undefined নামে JS-এর মতো ভ্যালু নেই; uninitialized ভেরিয়েবলে garbage মান থাকে।

একই লাইনে জটিল এক্সপ্রেশন এড়িয়ে চলুন: int n = 5; int res = n++ + ++n; — 
C-তে এটা Undefined Behavior (খুবই বিপজ্জনক বাগ তৈরি করে); আলাদা লাইনে লিখলে ভুল কমে।




৫. Increment (++) ও Decrement (--) Syntax এবং উদাহরণ

Increment ++ operator: Postfix a++, Prefix ++a

Decrement -- operator: Postfix a--, Prefix --a

#include <stdio.h>

int main() {
    int r = 10;
    printf("%d\n", r++); // 10
    printf("%d\n", r);   // 11

    int m = 10;
    printf("%d\n", ++m); // 11
    printf("%d\n", m);   // 11

    int a = 5;
    ++a; // a becomes 6
    a++; // a becomes 7
    --a; // a becomes 6
    a--; // a becomes 5
    printf("a = %d\n", a); // 5

    // Unary Increment (++) Operator
    // Postfix
    int x = 12;
    int y = x++;
    printf("%d\n", x); // 13
    printf("%d\n", y); // 12

    // Prefix
    x = 10;
    y = ++x;
    printf("%d\n", x); // 11
    printf("%d\n", y); // 11

    // Unary Decrement (--) Operator
    x = 8;
    y = x--;
    printf("%d\n", x); // 7
    printf("%d\n", y); // 8

    x = 15;
    y = --x;
    printf("%d\n", x); // 14
    printf("%d\n", y); // 14

    return 0;
}


JS-এ ++ টাইপ কোয়ের্শন ও NaN তৈরি করতে পারে, আর C-তে একই নিয়ম থাকলেও const, literal 
আর একই লাইনে n++ + ++n সরাসরি কম্পাইলার এরর বা Undefined Behavior দেয়।
