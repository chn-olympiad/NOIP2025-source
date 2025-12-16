#include <iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
int n;long long m;
struct dx
{
    int id;
    int a,b;
    bool if_a=1;//1=a,0=b
int now;
int ab_h;
};
dx d[100001];


void scan()
{
  scanf("%d",&n);
  cin>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>d[i].a>>d[i].b;
        d[i].ab_h=d[i].a+d[i].b;
    }
    return;
}
bool cmp(dx x,dx y)
{
    return x.ab_h<y.ab_h;
}
void init()
{
	for(int i=1;i<=n;i++)
	{
		d[i].now=d[i].a;
	}
	return;
}

int main()
{

    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int ans=0;
  scan();
  init();

  while(1)
  {
      sort(&d[1],&d[n]+1,cmp);
      if(m>=0)
      {

        m-=d[1].now;
      ans++;
      d[1].if_a=(!d[1].if_a);
      if(d[1].if_a)d[1].now=d[1].a;
    else d[1].now=d[1].b;
      }
      if(m<0)
      {
          ans--;
          break;
      }



  }
  printf("%d",ans);
  return 0;



return 0;
}

