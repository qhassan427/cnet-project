// simple java program to calculate average marks with minor issues for codacy

import java.util.Scanner;

public class StudentGrades {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter marks in 3 subjects: ");
        int m1 = sc.nextInt();
        int m2 = sc.nextInt();
        int m3 = sc.nextInt();
        
        int total = m1 + m2 + m3;
        double avg = total / 3;  // issue: integer division
        
        if (avg >= 90)
            System.out.println("Grade: A");
        else if (avg >= 75)
            System.out.println("Grade: B");
        else
            System.out.println("Grade: C");

        sc.close();
    }
}
