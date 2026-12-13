const int Lboolarr[8][8] = 
{{1, 0, 0, 0, 0, 0, 0, 0},
{1, 0, 0, 0, 0, 0, 0, 0},
{1, 0, 0, 0, 0, 0, 0, 0},
{1, 0, 0, 0, 0, 0, 0, 0},
{1, 0, 0, 0, 0, 0, 0, 0},
{1, 0, 0, 0, 0, 0, 0, 0},
{1, 0, 0, 0, 0, 0, 0, 0},
{1, 1, 1, 1, 1, 1, 1, 1}};

const int Uboolarr[8][8] = 
{{1, 0, 0, 0, 0, 0, 0, 1},
{1, 0, 0, 0, 0, 0, 0, 1},
{1, 0, 0, 0, 0, 0, 0, 1},
{1, 0, 0, 0, 0, 0, 0, 1},
{1, 0, 0, 0, 0, 0, 0, 1},
{1, 0, 0, 0, 0, 0, 0, 1},
{1, 0, 0, 0, 0, 0, 0, 1},
{1, 1, 1, 1, 1, 1, 1, 1}};

const int Nboolarr[8][8] = 
{{1, 0, 0, 0, 0, 0, 0, 1},
{1, 1, 0, 0, 0, 0, 0, 1},
{1, 0, 1, 0, 0, 0, 0, 1},
{1, 0, 0, 1, 0, 0, 0, 1},
{1, 0, 0, 0, 1, 0, 0, 1},
{1, 0, 0, 0, 0, 1, 0, 1},
{1, 0, 0, 0, 0, 0, 1, 1},
{1, 0, 0, 0, 0, 0, 0, 1}};

const int Aboolarr[8][8] = 
{{1, 1, 1, 1, 1, 1, 1, 1},
{1, 0, 0, 0, 0, 0, 0, 1},
{1, 0, 0, 0, 0, 0, 0, 1},
{1, 0, 0, 0, 0, 0, 0, 1},
{1, 1, 1, 1, 1, 1, 1, 1},
{1, 0, 0, 0, 0, 0, 0, 1},
{1, 0, 0, 0, 0, 0, 0, 1},
{1, 0, 0, 0, 0, 0, 0, 1}};

const int COL[8] = {A5, A1, A2, A3, 9, 8, 7, 6};
const int ROW[8] = {13, 12, 11, 10, 5, 4, 3, 2};

void setup() {
  
  pinMode(A0, OUTPUT);
  digitalWrite(A0, HIGH); 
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
  writeMatrix(Aboolarr);  
 
}

void blinkTest()
{
  for(int i=0; i<8; i++)
  {
    for(int j=0; j<8; j++)
    {
      blink(i, j);
    }
  }
}

void blink(int row, int col)
{
  turnONLED(col, row);
  delay(0.1); // Wait for 1 second
  turnOFFLED(col, row);
  delay(0.1); 
}

void turnONLED(int col, int row)
{
  digitalWrite(COL[col], LOW); 
  digitalWrite(ROW[row], HIGH);
}

void turnOFFLED(int col, int row)
{
  digitalWrite(COL[col], HIGH); 
  digitalWrite(ROW[row], LOW);
}

void writeMatrix(int arr[][8])
{
  for(int i=0; i<8; i++)
  {
    for(int j=0; j<8; j++)
    {
      if(arr[i][j] == 1)
      {
        blink(i,j);
      }
    }
  }
}



