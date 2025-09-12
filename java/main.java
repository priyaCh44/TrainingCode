public class main {
    // Instance variables
    private String custno;
    private String custName;
    private String category;

    // Parameterized constructor to initialize the variables
    public main(String custno, String custName, String category) {
        this.custno = custno;
        this.custName = custName;
        this.category = category;
    }

    // Getter methods for all instance variables
    public String getCustno() {
        return custno;
    }

    public String getCustName() {
        return custName;
    }

    public String getCategory() {
        return category;
    }
}
