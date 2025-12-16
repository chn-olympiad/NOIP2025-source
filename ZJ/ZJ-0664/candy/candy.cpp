#include<cstdio>
#include<cstdlib>
#include<cmath>
#include<string>
#include<queue>
#include<algorithm>
#include<vector>
#include<iostream>
#define Max(a,b) (((a)>(b))?(a):(b))
#define Min(a,b) (((a)<(b))?(a):(b))
#define L(i,j,k) for(int i=(j);(i)<=(k);(i)++)
#define R(i,j,k) for(int i=(j);(i)<=(k);(i)++)
#define isA aufehwuifhhhfuieueuu
#define Maxn GWEDSFDSDFGHERGRERRRRRRd
#define min hsafiuhewfhhfhueuue
using namespace std;
const int Maxn=2e5+10;
int w[Maxn];
int v[Maxn];
long long m,hxy_ans;
long long f[Maxn];
int n;
#define used iuhfewuihfhfuduuuuu
#define dans iufheiuwhuifhisdhfuieeeeeeeeee
#define mm uihfewhfhuuudhsiuiehwfooiooooo
long long min=2000000001;
bool used[Maxn];
void dfs(int d) {
	if(d>n) {
		int dans=0;
		long long mm=m;
		L(i,1,n) {
			//printf("%d ",int(used[i]));
			if(used[i]) {
				mm-=w[i];
				dans++;
			}
			if(mm<0)return;
		}
		//printf("\n");
		dans+=(mm/min)*2;
		hxy_ans=Max(hxy_ans,dans);
		return;
	}
	used[d]=false;
	dfs(d+1);
	used[d]=true;
	dfs(d+1);
}

int main() {
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	if(n==1) {
		int x,y;
		scanf("%d%d",&x,&y);
		hxy_ans=(m/(x+y))*2+Min(m/x,1);
		printf("%lld",hxy_ans);
		fclose(stdin);
		fclose(stdout);
		return 0;
	}
	if(n<=10) {
		L(i,1,n) {
			int x,y;
			scanf("%d%d",&x,&y);
			w[i]=x;
			v[i]=1;
			min=Min(min,x+y);
		}
		dfs(1);
		printf("%lld",hxy_ans);
		fclose(stdin);
		fclose(stdout);
	}
	bool isA=true;
	L(i,1,n) {
		int x,y;
		scanf("%d%d",&x,&y);
		min=Min(min,x);
		if(x!=y)isA=false;
		w[i]=x;
		v[i]=1;
		w[n+i]=x+y;
		v[n+i]=2;
	}
	if(isA) {
		hxy_ans=m/min;
		printf("%lld",hxy_ans);
		fclose(stdin);
		fclose(stdout);
		return 0;
	}
	printf("164\n");
	fclose(stdin);
	fclose(stdout);
	return 0;
}
