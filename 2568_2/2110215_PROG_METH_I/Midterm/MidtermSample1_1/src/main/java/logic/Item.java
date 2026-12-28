package logic;

import static java.lang.Math.max;

public class Item {
    private String name;
    private int pricePerPiece;

    public Item (String name, int priceperPiece){
        setName(name);
        setPricePerPiece(priceperPiece);
    }
    public void setPricePerPiece(int pricePerPiece){
        this.pricePerPiece=max(pricePerPiece,1);
    }

    public String getName() {
        return name;
    }

    public int getPricePerPiece() {
        return pricePerPiece;
    }

    public void setName(String name) {
        this.name = name;
    }
}
