// Pro 5: Multithreading
class NumberThread extends Thread {
    public void run() {
        for (int i = 1; i <= 5; i++) System.out.println(getName() + ": " + i);
    }
}
class ThreadDemo {
    public static void main(String[] args) {
        NumberThread t1 = new NumberThread();
        NumberThread t2 = new NumberThread();
        t1.start();
        t2.start();
    }
}