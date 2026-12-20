// Pro 3: Inheritance and Interface
interface Printable {
    void print();
}
class Document implements Printable {
    public void print() { System.out.println("Printing document"); }
}
class InheritanceDemo extends Document {
    public static void main(String[] args) {
        InheritanceDemo obj = new InheritanceDemo();
        obj.print();
    }
}