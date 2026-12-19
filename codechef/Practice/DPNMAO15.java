// Problem: DPNMAO15
// Platform: codechef
// Language: Java​
// Verdict: Accepted
// URL: https://www.codechef.com/practice/course/accenture-interview-questions/ACCNTRE05/problems/DPNMAO15?tab=statement
// Solved on: 2026-12-19T18:18:54.662Z

import java.util.*;
import java.io.*;

class Codechef {
    public static void main(String[] args) throws java.lang.Exception {
        Scanner sc = new Scanner(System.in);
        if (!sc.hasNextInt()) return;
        
        int n = sc.nextInt();
        int m = sc.nextInt();

        long[] result = new long[n + m];
        int k = 0;

        for (int i = 0; i < n; i++) {
            result[k++] = sc.nextLong();
        }
        for (int j = 0; j < m; j++) {
            result[k++] = sc.nextLong();
        }

        Arrays.sort(result);

        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < result.length; i++) {
            if (i > 0) sb.append(" ");
            sb.append(result[i]);
        }
        System.out.println(sb.toString());
    }
}
