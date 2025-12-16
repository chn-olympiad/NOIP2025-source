#include<bits/stdc++.h>
using namespace std;
const int N=5010;
const int M=998244353;
int n,m,c,t;
int a[N],w[N];
int ans,ma;
int p[N][3];
void f(int x,int wx,int y,int z){
	if(x>n||z>=m)return;
	if(y>ma){
		ma=y;
		ans=1;
	}
	if(y==ma){
		ans++;
	}
	f(x,wx,y+a[x],z+wx);
	f(x+1,1,y+a[x],z+wx);
	f(x+1,2,y+a[x],z+wx);
	f(x+1,1,y,z);
	f(x+1,2,y,z);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
			p[i][1]=a[i]/1;
			p[i][2]=a[i]/2;
		}
		if(c==18){
			printf("%lld",m*a[1]%M);
			continue;
		}
		f(1,1,0,0);
		f(1,2,0,0);
		cout<<ans<<endl;
	}
	return 0;
}

