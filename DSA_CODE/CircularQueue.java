public class CircularQueue {
    private final int[] items;
    private final int capacity;
    private int front = -1;
    private int rear = -1;

    public CircularQueue(int capacity) {
        this.capacity = capacity;
        this.items = new int[capacity];
    }

    public boolean isFull() {
        return (rear + 1) % capacity == front;
    }

    public boolean isEmpty() {
        return front == -1;
    }

    public void enqueue(int value) {
        if (isFull()) {
            System.out.println("Queue is full! Cannot insert " + value);
            return;
        }
        if (isEmpty()) {
            front = 0;
        }
        rear = (rear + 1) % capacity;
        items[rear] = value;
        System.out.println("Inserted " + value);
    }

    public int dequeue() {
        if (isEmpty()) {
            System.out.println("Queue is empty!");
            return -1;
        }
        int value = items[front];
        if (front == rear) {
            // Last element removed, reset the queue
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % capacity;
        }
        return value;
    }

    public void display() {
        if (isEmpty()) {
            System.out.println("Queue is empty!");
            return;
        }
        System.out.print("Circular Queue: ");
        int i = front;
        while (true) {
            System.out.print(items[i] + " ");
            if (i == rear) {
                break;
            }
            i = (i + 1) % capacity;
        }
        System.out.println();
        System.out.println("Front index: " + front + ", Rear index: " + rear);
    }

    public static void main(String[] args) {
        CircularQueue queue = new CircularQueue(5);

        queue.enqueue(10);
        queue.enqueue(20);
        queue.enqueue(30);
        queue.enqueue(40);
        queue.enqueue(50);
        queue.enqueue(60);
        queue.display();

        System.out.println("Deleted: " + queue.dequeue());
        System.out.println("Deleted: " + queue.dequeue());
        queue.display();

        // These insertions wrap around to the start of the array
        queue.enqueue(60);
        queue.enqueue(70);
        queue.display();
    }
}
