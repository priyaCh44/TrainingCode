import java.util.Scanner;

public class practical {

    static class Item {
        int profit;
        int weight;
        double ratio;
    }

    static void sortByRatio(Item[] items, int n) {
        for (int i = 0; i < n - 1; i++) {
            for (int j = i + 1; j < n; j++) {
                if (items[i].ratio < items[j].ratio) {
                    Item temp = items[i];
                    items[i] = items[j];
                    items[j] = temp;
                }
            }
        }
    }

    static double fractionalKnapsack(Item[] items, int n, int capacity) {
        double totalProfit = 0.0;

        for (int i = 0; i < n; i++) {
            if (capacity == 0)
                break;

            if (items[i].weight <= capacity) {
                totalProfit += items[i].profit;
                capacity -= items[i].weight;
            } else {
                totalProfit += items[i].ratio * capacity;
                capacity = 0;
            }
        }
        return totalProfit;
    }

    public static void main(String[] args) {

        Scanner sc = new Scanner(System.in);

        System.out.print("Enter total number of items: ");
        int n = sc.nextInt();

        Item[] items = new Item[n];

        for (int i = 0; i < n; i++) {
            items[i] = new Item();
            System.out.print("Enter profit of item " + (i + 1) + ": ");
            items[i].profit = sc.nextInt();
            System.out.print("Enter weight of item " + (i + 1) + ": ");
            items[i].weight = sc.nextInt();
            items[i].ratio = (double) items[i].profit / items[i].weight;
        }

        System.out.print("Enter knapsack capacity: ");
        int capacity = sc.nextInt();

        sortByRatio(items, n);

        double maxProfit = fractionalKnapsack(items, n, capacity);

        System.out.println("Maximum Profit = " + maxProfit);

        sc.close();
    }
}
