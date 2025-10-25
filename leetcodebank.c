#include <stdio.h>
//a minimal modular code made with less storage usage and operations for crisp understanding of flow

/**PROBLEM: Leet puts money in the Leetcode bank every day. He starts by putting in $1 on Monday, the first day. 
Every day from Tuesday to Sunday, he will put in $1 more than the day before. 
On every subsequent Monday, he will put in $1 more than the previous Monday.
Given n, return the total amount of money he will have in the Leetcode bank at the end of the nth day.**/

void totalMoney(int n) { 
    int a = 0;
    int monday = 0; //current deposit monday amount before the 1st deposit this monday
    int total = 0;
    for (int i = 1; i <= n; i++) { //i= day counter
        if (i % 7 == 1) { //condition to detect monday
            monday++; //**MONDAY DEPOSIT VALUE 1 MORE THAN PREVIOUS MONDAY DEPOSIT**
            a = 0;
            a += monday + ((i % 7) - 1);
        } else {
            a += 1;
        }
        total += a;
    }
    printf("%d", total);       //O(n)
}
int main() {
    int them;
    scanf("%d", &them);
    totalMoney(them);
    return 0;
}
