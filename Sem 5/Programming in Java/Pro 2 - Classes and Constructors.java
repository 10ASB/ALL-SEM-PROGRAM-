// Pro 2: Classes and Constructors
import java.util.Scanner;
class StudentRecord {
    int roll;
    String name;
    StudentRecord(int r, String n) { roll = r; name = n; }
    void display() { System.out.println("Roll: " + roll + "\nName: " + name); }
}
class StudentDemo {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter roll number: ");
        int roll = sc.nextInt();
        System.out.print("Enter name: ");
        String name = sc.next();
        StudentRecord s = new StudentRecord(roll, name);
        s.display();
        sc.close();
    }
}