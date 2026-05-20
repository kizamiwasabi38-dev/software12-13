//2年後期の講義、プログラミング3の課題の抜粋
#include <stdio.h>

struct xyz{		
  int x;
  long y;
  double z;
};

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

  scanf("%d",&x);
  scanf("%ld",&y);
  scanf("%lf",&z);

  set_xyz(&sa,x,y,z);

  printf("sa.x = %d\n", sa.x);
  printf("sa.y = %ld\n", sa.y);
  printf("sa.z = %f\n", sa.z);

  return (0);
}