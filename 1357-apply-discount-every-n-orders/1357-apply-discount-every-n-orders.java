class Cashier {
    private int n;
    private int discount;
    private int customerCount;
    private HashMap<Integer,Integer> map;

    public Cashier(int n, int discount, int[] products, int[] prices) {
        this.n = n;
        this.discount = discount;
        this.customerCount = 0;
        map = new HashMap<>();
        for(int i=0;i<products.length;i++){
            map.put(products[i],prices[i]);
        }
    }
    
    public double getBill(int[] product, int[] amount) {
        customerCount++;
        double total = 0;
        for(int i=0;i<product.length;i++){
            int price = map.get(product[i]);
            total += price * amount[i];
        }
        if(customerCount % n == 0){
            total = total * (100-discount)/100.0;

        }
        return total;
    }
}

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj.getBill(product,amount);
 */