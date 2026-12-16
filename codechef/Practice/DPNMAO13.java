// Problem: DPNMAO13
// Platform: codechef
// Language: import java.util.*;
import java.lang.*;
import java.io.*;

class Codechef {
    public static void main (String[] args) throws java.lang.Exception {
        Scanner sc = new Scanner(System.in);
        int a = sc.nextInt();
        int b = sc.nextInt();

        int maxExpSoFar = -1;
        int resultNum = a;

        for (int i = a; i <= b; i++) {
            if (i == 0) continue;

            int currentNum = i;
            int currentExp = 0;

            while (currentNum % 2 == 0) {
                currentExp++;
                currentNum /= 2;
            }

            if (currentExp > maxExpSoFar) {
                maxExpSoFar = currentExp;
                resultNum = i;
            }
        }
        System.out.println(resultNum);
    }
}
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/accenture-interview-questions/ACCNTRE05/problems/DPNMAO13?tab=solution
// Solved on: 2026-12-16T16:26:21.238Z

7 12