import java.util.Scanner;

public class CustomerValidation {

    public static void main(String[] args) {
        // Scanner object to take input from the user
        Scanner sc = new Scanner(System.in);

        // Taking customer details from the user
        System.out.print("Enter customer number (must start with 'C' or 'c'): ");
        String cusno = sc.nextLine();

        System.out.print("Enter customer name (at least 4 characters): ");
        String cusname = sc.nextLine();

        System.out.print("Enter category (gold, platinum, or silver): ");
        String category = sc.nextLine();

        // Creating customer object to validate and set details
        Customer c = new Customer();

        try {
            c.setCustomerDetails(cusno, cusname, category);
            System.out.println("Customer details are valid.");
        } catch (InvalidCustomerException e) {
            System.out.println(e.toString()); // Correcting the exception handling
            e.printStackTrace();
        }

        // Close the scanner object to prevent resource leakage
        sc.close();
    }
}

// Custom Exception class
class InvalidCustomerException extends Exception {
    InvalidCustomerException(String msg) {
        super(msg);
    }

    @Override
    public String toString() {
        return "Invalid customer details: " + super.getMessage(); // Adding message from the parent class
    }
}

// Customer class
class Customer {
    private String cusno;
    private String cusname;
    private String category;

    // Method to set customer details and validate them
    void setCustomerDetails(String cusno, String cusname, String category) throws InvalidCustomerException {
        if (!cusno.matches("^[Cc].*")) { // Fixed regex
            throw new InvalidCustomerException("Customer number must start with 'C' or 'c'.");
        }

        if (cusname.length() < 4) {
            throw new InvalidCustomerException("Customer name must be at least 4 characters long.");
        }

        if (!(category.equals("gold") || category.equals("platinum") || category.equals("silver"))) {
            throw new InvalidCustomerException("Category must be either 'gold', 'platinum', or 'silver'.");
        }

        // If all validations pass, assign values to fields
        this.cusno = cusno;
        this.cusname = cusname;
        this.category = category;
    }
}
