package card.type;

import card.base.SpellCard;
import card.base.UnitCard;

import static java.lang.Math.max;

public class DamageSpellCard extends SpellCard {

	private int damage;

	public DamageSpellCard(String name, String flavorText, int bloodCost, 
			boolean isBurstSpeed, int damage) {
		super(name,flavorText,bloodCost,isBurstSpeed);
		this.setDamage(damage);
	}

	public void castSpell(UnitCard unitCard){
		unitCard.setHealth(unitCard.getHealth()-damage);
	}

	public int getDamage() {
		return damage;
	}

	public void setDamage(int damage) {
		this.damage = max(damage,1);
	}
}