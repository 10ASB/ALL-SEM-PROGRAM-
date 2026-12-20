// Pro 1: Basic Operations and Control Statements
import java.util.Scanner;
class BasicOperations {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter two numbers: ");
        int a = sc.nextInt(), b = sc.nextInt();
        System.out.println("Sum = " + (a + b));
        System.out.println("Difference = " + (a - b));
        System.out.println("Product = " + (a * b));
        if (b != 0) System.out.println("Division = " + ((double)a / b));
        else System.out.println("Division by zero is not possible");
        sc.close();
    }
}