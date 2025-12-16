#include<iostream>
#include<algorithm>
using namespace std;
const int MAXN=100001;
int N,X[MAXN],Y[MAXN],STEP=2,MINX,MINY,STATE=0;
long long M,MINN=-1,ANS;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d",&N);
	cin>>M;
	for(int i=0;i<N;i++)
	{
		scanf("%d %d",&X[i],&Y[i]);
		if(MINN==-1||MINN>X[i]+Y[i])
		{
			MINN=X[i]+Y[i];
			MINX=X[i];
			MINY=Y[i];
		}
	}
	sort(X,X+N);
	for(int i=0;i<N;i+=STEP)
	{
		if(STEP==2)
		{
			if(X[i]+X[i+1]<=MINN&&i+1<N)
			{
				if(X[i]+X[i+1]<=M)
				{
					ANS+=2;
					M-=X[i]+X[i+1];
					if(X[i]==MINX||X[i+1]==MINX) STATE=1;
				}
				else STEP=1;
			}
			else
			{
				ANS+=M/MINN*2;
				M%=MINN;
				STEP=1;
			}
		}
		if(STEP==1)
		{
			if(STATE==1&&MINY<X[i]&&MINY<=M)
			{
				M-=MINY;
				ANS++;
				STATE=2;
			}
			if(X[i]<=M)
			{
				M-=X[i];
				ANS++;
				if(X[i]==MINX&&STATE==0) STATE=1;
			}
			else
			{
				if(X[i-1]+M>=MINN) ANS++;
				break;
			}
		}
	}
	cout<<ANS<<endl;
	return 0;
}
