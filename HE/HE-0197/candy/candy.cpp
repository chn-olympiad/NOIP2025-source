#include<bits/stdc++.h> 
using namespace std;
const int N=1e5+10;
struct edge{
	int my,cnt;
};
edge f[N][2500];
long long n,m;
struct node{
	int x,y;
};
node a[N];
int q(int i,int cnt){//第几颗糖果，买几颗 
	return (a[i].x+a[i].y)*(cnt/2)+a[i].x*(cnt%2);
}
bool cmp(node a,node b){
	return a.x+a.y < b.x+b.y;
}
int main(){
	//完全背包dp变式 
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+n+1,cmp);
	int p=0;
	while(q(1,p) <= m){
		f[1][p].cnt=p;
		f[1][p].my=q(1,p);
		p++;
	}
	if(n == 1){
		cout<<f[1][p].cnt;
		return 0;
	}
	for(int i=2;i<=n;i++){
		for(int j=0;j<=p;j++){
			for(int k=0;k<=p;k++){
				int my=q(i,j);
				if(f[i-1][k].my+my <= m){
					if(f[i][j].cnt < f[i-1][k].cnt+j){
						f[i][j].cnt=f[i-1][k].cnt+j;
						f[i][j].my=f[i-1][k].my+my;
					}
				}
			}
		}
	}
	int ans=0;
	for(int i=0;i<=p;i++)
		ans=max(ans,f[n][i].cnt);
	cout<<ans;
	return 0;
} 
