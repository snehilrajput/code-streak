public class CircularLinkedList {

    static class Node {
        int data;
        Node next;

        Node(int data) {
            this.data = data;
        }
    }

    // tail.next always points to the head node
    private Node tail;

    public void insertAtBeginning(int data) {
        Node newNode = new Node(data);
        if (tail == null) {
            tail = newNode;
            tail.next = tail;
            return;
        }
        newNode.next = tail.next;
        tail.next = newNode;
    }

    public void insertAtEnd(int data) {
        Node newNode = new Node(data);
        if (tail == null) {
            tail = newNode;
            tail.next = tail;
            return;
        }
        newNode.next = tail.next;
        tail.next = newNode;
        tail = newNode;
    }

    public void delete(int key) {
        if (tail == null) {
            System.out.println("List is empty!");
            return;
        }
        Node prev = tail;
        Node current = tail.next;
        do {
            if (current.data == key) {
                if (current == prev) {
                    tail = null;
                } else {
                    prev.next = current.next;
                    if (current == tail) {
                        tail = prev;
                    }
                }
                System.out.println("Deleted " + key);
                return;
            }
            prev = current;
            current = current.next;
        } while (current != tail.next);
        System.out.println(key + " not found in the list");
    }

    public void display() {
        if (tail == null) {
            System.out.println("List is empty!");
            return;
        }
        System.out.print("Circular List: ");
        Node current = tail.next;
        do {
            System.out.print(current.data + " -> ");
            current = current.next;
        } while (current != tail.next);
        System.out.println("(back to " + tail.next.data + ")");
    }

    public static void main(String[] args) {
        CircularLinkedList list = new CircularLinkedList();

        list.insertAtEnd(10);
        list.insertAtEnd(20);
        list.insertAtEnd(30);
        list.insertAtBeginning(5);
        list.display();

        list.delete(30);
        list.display();

        list.delete(5);
        list.display();

        list.delete(99);
    }
}
