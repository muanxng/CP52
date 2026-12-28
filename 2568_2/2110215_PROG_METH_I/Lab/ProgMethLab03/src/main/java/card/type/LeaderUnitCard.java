package card.type;

import card.base.UnitCard;
import player.Player;

import static java.lang.Math.max;
import static java.lang.Math.min;

//You CAN modify the first line
public class LeaderUnitCard extends UnitCard {

	private int buffPower;
	private int buffHealth;

	public LeaderUnitCard(String name, String flavorText, int bloodCost, int power, int health, int buffPower, int buffHealth) {
		super(name,flavorText,bloodCost,power,health);
		this.setBuffPower(buffPower);
		this.setBuffHealth(buffHealth);
	}

	public int attackUnit(UnitCard unitCard){
		int real = min(unitCard.getHealth(),this.getPower());
		unitCard.setHealth(unitCard.getHealth()-real);
		return real;
	}

	public void buffUnit(UnitCard[] alliesCard){
		for (UnitCard cardToBuff : alliesCard){
			if (cardToBuff!=null){
				cardToBuff.setPower(cardToBuff.getPower()+buffPower);
				cardToBuff.setHealth(cardToBuff.getHealth()+buffHealth);
			}
		}
	}

	public int getBuffHealth() {
		return buffHealth;
	}

	public void setBuffHealth(int buffHealth) {
		this.buffHealth = max(buffHealth,0);
	}

	public int getBuffPower() {
		return buffPower;
	}

	public void setBuffPower(int buffPower) {
		this.buffPower = max(buffPower,0);
	}

	@Override
	public String toString() {
		return super.getName() + " (POW: " + super.getPower() + ", HP: " + super.getHealth() + 
				" | POW Inc: "+ this.getBuffPower() + ", HP Inc: " + this.getBuffHealth() + ")";
	}

}