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
using namespace std;
const int Maxn=8e3+10;
int n,m;
int a[Maxn];
int t;
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		L(i,1,n-1){
			scanf("%d",a+i);
		}
		long long hxy_ans=0;
		L(i,1,n){
			hxy_ans+=i;
		}
		printf("%lld\n",hxy_ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
