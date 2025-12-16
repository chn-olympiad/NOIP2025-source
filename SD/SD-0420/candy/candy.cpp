#include <cstdio>
#include <algorithm>
#include <climits>
#include <cstring>
using namespace std;
typedef long long int int64;

const int N=100010;

int n,x[N],y[N];
int64 m;
bool specA=true,specB=true;

void solveA();
void solveB();
void solveDP();

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=0;i<n;i++){
		scanf("%d%d",x+i,y+i);
		if(x[i]!=y[i])
			specA=false;
		if(x[i]<y[i])
			specB=false;
	}
	if(specA)
		solveA();
	else if(specB)
		solveB();
	else
		solveDP();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

void solveA(){
	int64 minn=INT_MAX;
	for(int i=0;i<n;i++)
		if(x[i]<minn)
			minn=x[i];
	printf("%lld",m/minn);
}

void solveB(){
	int64 minp=INT_MAX,minn=INT_MAX;
	for(int i=0;i<n;i++){
		if(x[i]<minn)
			minn=x[i];
		if(x[i]+y[i]<minp)
			minp=x[i]+y[i];
	}
	int64 cnt1=m/minp,last=m/minp;
	int64 cnt2=last/minn;
	printf("%lld",cnt1*2+cnt2);
}

void solveDP(){
	int64 *f=new int64[m+1], *delta=new int64[m+1];
	memset(f,0,sizeof(int64)*(m+1));
	for(int i=0;i<n;i++){
		//fprintf(stderr,"i=%d\n",i);
		memset(delta,0,sizeof(int64)*(x[i]));
		int64 next=x[i]+y[i],cnt=1;
		for(int j=x[i];j<=m;j++){
			if(j==next){
				cnt++;
				next+=(cnt&1)?y[i]:x[i];
			}
			delta[j]=cnt;
		}
		//for(int j=1;j<=m;j++)
		//	fprintf(stderr,"%d ",delta[j]);
		//fprintf(stderr,"\n");
		for(int j=m;j>=1;j--)
			for(int k=1;k<=j;k++)
				f[j]=max(f[j],f[j-k]+delta[k]);
	}
	printf("%lld",f[m]);
	delete[] f;
	delete[] delta;
}
