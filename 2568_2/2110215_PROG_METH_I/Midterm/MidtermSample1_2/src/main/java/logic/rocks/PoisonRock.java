package logic.rocks;

import logic.zombies.Zombie;

import static java.lang.Math.max;

public class PoisonRock extends NormalRock {
    private int damageOverTime;
    public PoisonRock(int damage, int damageOverTime){
        super(damage);
        this.setDamageOverTime(damageOverTime);
    }

    public int getDamageOverTime() {
        return damageOverTime;
    }

    public void setDamageOverTime(int damageOverTime) {
        this.damageOverTime = max(0,damageOverTime);
    }

    public int dealDamage(Zombie zombie){
        zombie.setDecay(zombie.getDecay()+getDamageOverTime());
        return super.dealDamage(zombie);
    }
    public String toString(){
        return "Poison Rock (" + getDamage() +", DoT = " +getDamageOverTime() +")";
    }
}
