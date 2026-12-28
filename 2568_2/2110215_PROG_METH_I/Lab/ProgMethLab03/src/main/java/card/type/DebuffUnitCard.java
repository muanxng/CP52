package card.type;

import card.base.UnitCard;
import player.Player;

import static java.lang.Math.max;
import static java.lang.Math.min;

public class DebuffUnitCard extends UnitCard {

	private int debuffPower;

	public DebuffUnitCard(String name, String flavorText, int bloodCost, int power, int health, int debuffPower) {
		super(name,flavorText,bloodCost,power,health);
		this.setDebuffPower(debuffPower);
	}

	public int attackUnit(UnitCard unitCard){
		int real = min(unitCard.getHealth(),this.getPower());
		unitCard.setHealth(unitCard.getHealth()-real);
		unitCard.setPower(unitCard.getPower()-this.getDebuffPower());
		return real;
	}

	public int getDebuffPower() {
		return debuffPower;
	}

	public void setDebuffPower(int debuffPower) {
		this.debuffPower = max(debuffPower,0);
	}
}
