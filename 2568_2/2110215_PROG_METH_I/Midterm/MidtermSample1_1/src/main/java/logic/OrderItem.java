package logic;

import static java.lang.Math.max;

public class OrderItem {
    private Item item;
    private int itemAmount;

    public OrderItem(Item item, int itemAmount){
        setItem(item);
        setItemAmount(itemAmount);
    }

    public void increaseItem(int amount){
        setItemAmount(amount);
    }
    public int calculateTotalPrice(){
        return item.getPricePerPiece()*itemAmount;
    }
    public void setItemAmount(int itemAmount){
        this.itemAmount=max(0,itemAmount);
    }

    public Item getItem() {
        return item;
    }

    public void setItem(Item item) {
        this.item = item;
    }

    public int getItemAmount() {
        return itemAmount;
    }
}
