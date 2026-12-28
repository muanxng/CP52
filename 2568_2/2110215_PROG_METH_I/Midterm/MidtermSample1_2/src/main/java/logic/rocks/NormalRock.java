package logic.rocks;

import logic.zombies.Zombie;

import static java.lang.Math.max;

public class NormalRock {
    protected int damage;
    public NormalRock(int damage){
        setDamage(damage);
    }
    public void setDamage(int damage){
        this.damage=max(0,damage);
    }
    public int getDamage(){
        return damage;
    }
    public int dealDamage(Zombie zombie){
        int dealt = max(zombie.getDefense()-damage,0);
        zombie.setHealth(zombie.getHealth()-dealt);
        return dealt;
    }
    public String toString(){
        return "Normal Rock (" + getDamage() + ")";
    }
}
