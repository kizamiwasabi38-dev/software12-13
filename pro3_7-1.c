#include <stdio.h>

//構造体xyz(型の異なる変数を三つ持つ)
struct xyz{		
  int x; //int型
  long y; //long型
  double z; //double型
};

//メンバの初期値を設定する。
void set_xyz(struct xyz *p, int x, long y, double z)
{
  (*p).x = x;
  (*p).y = y;
  (*p).z = z;
}

int main(void)
{
  struct xyz sa;

  int x=0;
  long y=0;
  double z=0.f;

  //読み取り
  scanf("%d",&x);
  scanf("%ld",&y);
  scanf("%lf",&z);

  set_xyz(&sa,x,y,z);

  //変化後の表示
  printf("sa.x = %d\n", sa.x);
  printf("sa.y = %ld\n", sa.y);
  printf("sa.z = %f\n", sa.z);

  return (0);
}
//動作確認済み