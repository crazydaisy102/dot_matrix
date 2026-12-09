const int COL[8] = {6, 7, 8, 9, A3, A2, A1, A5};
const int ROW[8] = {13, 12, 11, 10, 5, 4, 3, 2};

void setup() {
  // put your setup code here, to run once:
    for (int i=0; i<8; i++)
  {
    pinMode(COL[i], OUTPUT); 
    digitalWrite(COL[i], HIGH); 
    pinMode(ROW[i], OUTPUT); 
    digitalWrite(ROW[i], LOW); 
  }

}

void loop() {
  for(int i=0; i<8; i++)
  {
    for(int j=0; j<8; j++)
    {
      blink(i, j);
      delay(1000);
    }
  }

}

void blink(int col, int row)
{
  digitalWrite(COL[col], LOW); 
  digitalWrite(ROW[row], HIGH);

  delay(1000); // Wait for 1 second
  digitalWrite(COL[col], HIGH); 
  digitalWrite(ROW[row], LOW);
  delay(1000); // Wait for 1 second
}
