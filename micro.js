import java.util.Scanner;

public class StudentGradeManagement {
    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.println("===== STUDENT GRADE MANAGEMENT SYSTEM =====");

        System.out.print("Enter student name: ");
        String name = sc.nextLine();

        int total = 0;
        int marks;

        for (int i = 1; i <= 5; i++) {
            System.out.print("Enter marks for Subject " + i + ": ");
            marks = sc.nextInt();

            if (marks < 0 || marks > 100) {
                System.out.println("Invalid marks! Enter marks from 0 to 100.");
                sc.close();
                return;
            }

            total = total + marks;
        }

        double percentage = total / 5.0;

        System.out.println("\n===== STUDENT RESULT =====");
        System.out.println("Student Name = " + name);
        System.out.println("Total Marks = " + total + " / 500");
        System.out.println("Percentage = " + percentage + "%");

        if (percentage >= 90) {
            System.out.println("Grade = A+");
        } else if (percentage >= 80) {
            System.out.println("Grade = A");
        } else if (percentage >= 70) {
            System.out.println("Grade = B");
        } else if (percentage >= 60) {
            System.out.println("Grade = C");
        } else if (percentage >= 40) {
            System.out.println("Grade = D");
        } else {
            System.out.println("Grade = F");
        }

        if (percentage >= 40) {
            System.out.println("Result = PASS");
        } else {
            System.out.println("Result = FAIL");
        }

        sc.close();
    }
}