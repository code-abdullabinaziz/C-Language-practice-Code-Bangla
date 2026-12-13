C ল্যাঙ্গুয়েজে কোডিং করার সময় প্রতিনিয়ত Operator, Operand, এবং Expression ব্যবহার করা হয়। এগুলো হলো গণিত এবং লজিকের মূল ভিত্তি। 

১. Operator (অপারেটর)

অপারেটর হলো কিছু বিশেষ প্রতীক বা চিহ্ন (Symbols), যা কম্পিউটারকে কোনো নির্দিষ্ট গাণিতিক বা যৌক্তিক কাজ (Operation) করতে নির্দেশ দেয়।

সহজ কথায়: যে কাজটা করায়, সে-ই অপারেটর।

উদাহরণ: + (যোগ), - (বিয়োগ), * (গুণ), / (ভাগ), = (মান রাখা) ইত্যাদি।

২. Operand  হলো সেই সংখ্যা বা ভেরিয়েবল (Variables), যার ওপর অপারেটর তার কাজটি চালায়।
সহজ কথায়: যাদের নিয়ে কাজ করা হয়, তারা হলো Oprand।
উদাহরণ:  5 + 10  এখানে 5 এবং 10 হলো Oprand।

৩. Expression (এক্সপ্রেশন)
অপারেটর এবং অপার্যান্ড মিলে যখন একটি অর্থপূর্ণ হিসাব বা স্টেটমেন্ট তৈরি করে, তখন তাকে Expression বলে। 
একটি এক্সপ্রেশন সবসময় হিসাব নিকাশ করে একটি চূড়ান্ত মান (Value) প্রকাশ করে।

সহজ কথায়: পুরো অংকটি বা সমীকরণটিই হলো এক্সপ্রেশন।

উদাহরণ: a + b বা x = 10 + 5 এগুলো একেকটি এক্সপ্রেশন।

এক্সপ্রেশন (Expression)        অপারেটর (Operator)       (Operand)
a - b	                        -	                       a, b
x * 5	                        *	                       x, 5
count == 10	                  ==	                     count, 10

#include <stdio.h>

int main() {
    int a = 10; // '=' একটি অপারেটর, 'a' এবং '10' Operand
    int b = 20;
    int result;

    result = a + b; // এটি একটি পূর্ণাঙ্গ Expression

    printf("Result: %d\n", result);
    return 0;
}





// operator
+ , -, *, /, %, ..................

//Operand
5 + 3 --------5 and 3 operand
2 + 2 --------2 and 2 operand

//Expression
5 + 3 
2 + 2 

//statement

int myNum = 100 + 50;




#include <stdio.h>
#include <stdbool.h>
#include <string.h> 
int main(){


int firstNumber = 5;
int secondNumber = -firstNumber; 

printf("After negation: %d\n", secondNumber);


int thirdNumber = -secondNumber;
 
printf("Double negation %d\n", thirdNumber);

return 0;
} 



#include <stdio.h>
int main(){
  int mango_price = 40;
  int apple_price = 20;

  printf("%d\n", mango_price + apple_price);
  printf("%d\n", mango_price - apple_price);
  printf("%d\n", mango_price * apple_price);
  printf("%d\n", mango_price / apple_price);
  printf("%d\n", mango_price % apple_price);
  return 0;
}



#include <stdio.h>
int main() {
    int mango_price = 40;
    int apple_price = 20;

    printf("Mango = %d, Apple = %d | Sum = %d\n", mango_price, apple_price, mango_price + apple_price);
    printf("Mango = %d, Apple = %d | Difference = %d\n", mango_price, apple_price, mango_price - apple_price);
    printf("Mango = %d, Apple = %d | Product = %d\n", mango_price, apple_price, mango_price * apple_price);
    printf("Mango = %d, Apple = %d | Quotient = %d\n", mango_price, apple_price, mango_price / apple_price);
    printf("Mango = %d, Apple = %d | Remainder = %d\n", mango_price, apple_price, mango_price % apple_price);

    return 0;
}
