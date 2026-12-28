package entity.ingredient;

import entity.base.Choppable;
import entity.base.Cookable;
import entity.base.Ingredient;
import logic.StringUtil;

import javax.imageio.plugins.tiff.GeoTIFFTagSet;

public class Meat extends Ingredient implements Choppable, Cookable {
    private boolean chopState;
    private int cookedPercentage;
    public Meat(){
        super("Meat");
        setCookedPercentage(0);
        setChopState(false);
    }

    @Override
    public void chop(){
        if (getName().equals("Meat")){
            setName("Minced Meat");
            setChopState(true);
        }
    }

    public void cook(){
        if (!isChopped()){
            setCookedPercentage(getCookedPercentage()+10);
            if (0<getCookedPercentage()&&getCookedPercentage()<=50){
                setName("Raw Meat");
                setEdible(false);
            }
            else if (50<getCookedPercentage()&&getCookedPercentage()<=80){
                setName("Medium Rare Steak");
                setEdible(true);
            }
            else if (80<getCookedPercentage()&&getCookedPercentage()<=100){
                setName("Well Done Steak");
                setEdible(true);
            }
            else if (isBurnt()){
                setName("Burnt Steak");
                setEdible(false);
            }
        }
        else {
            setCookedPercentage(getCookedPercentage() + 15);
            if (0 < getCookedPercentage() && getCookedPercentage() <= 80) {
                setName("Raw Burger");
                setEdible(false);
            } else if (80 < getCookedPercentage() && getCookedPercentage() <= 100) {
                setName("Cooked Burger");
                setEdible(true);
            } else if (isBurnt()) {
                setName("Burnt Burger");
                setEdible(false);
            }
        }
    }

    public boolean isBurnt(){
        return getCookedPercentage()>100;
    }

    @Override
    public String toString(){
        return StringUtil.formatNamePercentage(getName(),getCookedPercentage());
    }

    @Override
    public boolean isChopped() {
        return chopState;
    }

    public void setChopState(boolean chopState) {
        this.chopState = chopState;
    }

    public int getCookedPercentage() {
        return cookedPercentage;
    }

    public void setCookedPercentage(int cookedPercentage) {
        this.cookedPercentage = cookedPercentage;
    }
}
