public class StackQueue {

    static class Stack {
        private final int[] items;
        private int top = -1;

        Stack(int capacity) {
            items = new int[capacity];
        }

        void push(int value) {
            if (top == items.length - 1) {
                System.out.println("Stack Overflow! Cannot push " + value);
                return;
            }
            items[++top] = value;
            System.out.println("Pushed " + value);
        }

        int pop() {
            if (isEmpty()) {
                System.out.println("Stack Underflow!");
                return -1;
            }
            return items[top--];
        }

        int peek() {
            if (isEmpty()) {
                System.out.println("Stack is empty!");
                return -1;
            }
            return items[top];
        }

        boolean isEmpty() {
            return top == -1;
        }

        void display() {
            System.out.print("Stack (top -> bottom): ");
            for (int i = top; i >= 0; i--) {
                System.out.print(items[i] + " ");
            }
            System.out.println();
        }
    }

    static class Queue {
        private final int[] items;
        private int front = 0;
        private int rear = -1;

        Queue(int capacity) {
            items = new int[capacity];
        }

        void enqueue(int value) {
            if (rear == items.length - 1) {
                System.out.println("Queue Overflow! Cannot enqueue " + value);
                return;
            }
            items[++rear] = value;
            System.out.println("Enqueued " + value);
        }

        int dequeue() {
            if (isEmpty()) {
                System.out.println("Queue Underflow!");
                return -1;
            }
            return items[front++];
        }

        int peek() {
            if (isEmpty()) {
                System.out.println("Queue is empty!");
                return -1;
            }
            return items[front];
        }

        boolean isEmpty() {
            return front > rear;
        }

        void display() {
            System.out.print("Queue (front -> rear): ");
            for (int i = front; i <= rear; i++) {
                System.out.print(items[i] + " ");
            }
            System.out.println();
        }
    }

    public static void main(String[] args) {
        System.out.println("===== STACK (LIFO) =====");
        Stack stack = new Stack(5);
        stack.push(10);
        stack.push(20);
        stack.push(30);
        stack.display();
        System.out.println("Top element: " + stack.peek());
        System.out.println("Popped: " + stack.pop());
        stack.display();

        System.out.println();
        System.out.println("===== QUEUE (FIFO) =====");
        Queue queue = new Queue(5);
        queue.enqueue(10);
        queue.enqueue(20);
        queue.enqueue(30);
        queue.display();
        System.out.println("Front element: " + queue.peek());
        System.out.println("Dequeued: " + queue.dequeue());
        queue.display();
    }
}
