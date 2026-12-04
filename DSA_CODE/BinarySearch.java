import java.util.Arrays;

public class BinarySearch {

    static int binarySearchIterative(int[] arr, int target) {
        int low = 0;
        int high = arr.length - 1;
        while (low <= high) {
            int mid = low + (high - low) / 2;
            if (arr[mid] == target) {
                return mid;
            } else if (arr[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
        return -1;
    }

    static int binarySearchRecursive(int[] arr, int target, int low, int high) {
        if (low > high) {
            return -1;
        }
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) {
            return mid;
        } else if (arr[mid] < target) {
            return binarySearchRecursive(arr, target, mid + 1, high);
        } else {
            return binarySearchRecursive(arr, target, low, mid - 1);
        }
    }

    public static void main(String[] args) {
        int[] arr = {3, 8, 15, 23, 42, 56, 71, 89, 94};
        System.out.println("Sorted array: " + Arrays.toString(arr));

        int target = 42;
        int index = binarySearchIterative(arr, target);
        System.out.println("Iterative search for " + target + ": "
                + (index != -1 ? "found at index " + index : "not found"));

        target = 89;
        index = binarySearchRecursive(arr, target, 0, arr.length - 1);
        System.out.println("Recursive search for " + target + ": "
                + (index != -1 ? "found at index " + index : "not found"));

        target = 50;
        index = binarySearchIterative(arr, target);
        System.out.println("Iterative search for " + target + ": "
                + (index != -1 ? "found at index " + index : "not found"));
    }
}
