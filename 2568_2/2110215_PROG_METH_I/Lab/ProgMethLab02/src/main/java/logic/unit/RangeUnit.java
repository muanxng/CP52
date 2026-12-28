package logic.unit;

import java.util.ArrayList;

public class RangeUnit extends BaseUnit {
    public RangeUnit(int startColumn,int startRow, boolean isWhite, String name){
        super(startColumn,startRow,isWhite,name);
        this.setHp(2);
    }
    public void attack(ArrayList<BaseUnit> targetPieces) {
        int i;
        if (this.isWhite()){i = 1;}
        else {i = -1;}
        for (BaseUnit target : targetPieces) {
            if (target.getRow() == this.getRow()+i && target.getColumn() == this.getColumn()) {
                System.out.println(this.getName() + " attacks " + target.getName());
                target.setHp(target.getHp() - this.power);
            }
        }
    }
}
