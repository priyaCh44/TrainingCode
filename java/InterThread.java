class Shared {
    private int value;
    private boolean available = false; 

    public synchronized void put(int value) {
        while (available) { 
            try {
                wait();
            } catch (InterruptedException e) {
                e.printStackTrace();
            }
        }
        this.value = value;
        System.out.println("Produced: " + value);
        available = true;
        notify(); 
    }

    public synchronized void get() {
        while (!available) { 
            try {
                wait();
            } catch (InterruptedException e) {
                e.printStackTrace();
            }
        }
        System.out.println("Consumed: " + value);
        available = false;
        notify(); 
    }
}

class Producer extends Thread {
    Shared s;

    Producer(Shared s) {
        this.s = s;
        this.start();
    }

    public void run() {
        int i = 0;
        s.put(++i); 
    }
}

class Consumer extends Thread {
    Shared s;

    Consumer(Shared s) {
        this.s = s;
        this.start();
    }

    public void run() {
        s.get(); 
    }
}

public class InterThread {
    public static void main(String[] args) {
        Shared s = new Shared();
        new Producer(s);
        new Consumer(s);
    }
}
