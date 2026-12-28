package entity.counter;

import entity.base.Choppable;
import entity.base.Ingredient;
import logic.Player;

public class ChoppingBoard extends Counter{
    public ChoppingBoard(){
        super("Chopping Board");
    }

    @Override
    public void interact(Player p) {
        if (getPlacedContent() != null) {
            super.interact(p);
        }
        else if (p.getHoldingItem() instanceof Ingredient) {
            super.interact(p);
            if (getPlacedContent() instanceof Choppable){
                ((Choppable) getPlacedContent()).chop();
            }
        }
    }
}
