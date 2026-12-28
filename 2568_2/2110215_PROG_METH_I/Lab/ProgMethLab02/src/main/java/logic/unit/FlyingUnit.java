package logic.unit;

public class FlyingUnit extends BaseUnit {
    public FlyingUnit (int startColumn, int startRow, boolean isWhite, String name){
        super(startColumn,startRow,isWhite,name);
        this.setHp(2);
        this.isFlying=true;
    }
    public boolean move(int direction) {
        int tempRow = this.getRow();
        int tempColumn = this.getColumn();
        if (direction < 0 || direction > 3){
            return false;
        }
        if (direction == 0) {
            tempRow+=2;
        }
        if (direction == 1) {
            tempColumn+=2;
        }
        if (direction == 2) {
            tempRow-=2;
        }
        if (direction == 3) {
            tempColumn-=2;
        }
        if (tempRow < 0  || tempRow > 4 || tempColumn < 0 || tempColumn > 4) {
            return false;
        } else {
            this.setRow(tempRow);
            this.setColumn(tempColumn);
            return true;
        }
    }
}
