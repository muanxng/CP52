package card.base;

import player.Player;

import static java.lang.Math.max;

//You CAN modify the first line
public abstract class UnitCard extends Card {

	private int attackPower;
	private int healthPoint;
		
	public UnitCard(String name, String flavorText, int bloodCost, int power, int health) {
		super(name,flavorText,bloodCost);
		this.setPower(power);
		this.setHealth(health);
	}
	
	public abstract int attackUnit(UnitCard u);

	public int attackPlayer(Player opponent) {
		opponent.takeDamage(attackPower);
		return attackPower;
	}

	public int getPower() {
		return attackPower;
	}

	public void setPower(int attackPower) {
		this.attackPower = max(attackPower,0);
	}

	public int getHealth() {
		return healthPoint;
	}

	public void setHealth(int healthPoint) {
		this.healthPoint = max(healthPoint,0);
	}

	@Override
	public String toString() {
		// TODO Auto-generated method stub
		return super.getName() + "\tCost: " + this.getBloodCost() +"\t(POW: " + this.getPower() + ", HP: " + this.getHealth() + ")";
	}

}
