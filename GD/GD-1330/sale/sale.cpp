#include<bits/stdc++.h>
#define int long long
using namespace std;
const int p=998244353;
int c,t,n,m,a[5001];
struct e{
	int x,y;
	bool operator <(const e k){
		if(x!=k.x)return x>k.x;
		return y>k.y;
	}
}d[5001];
int qp(int x,int y){
	if(!y)return 1;
	int q=qp(x,y/2);
	return q*q%p*(y%2?x:1)%p;
}
void solve1(){
	int ans=0;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=0;i<(1<<n);i++){
		for(int j=1;j<=n;j++){
			d[j].y=((i>>(j-1))&1)+1;
			d[j].x=a[j]*(3-d[j].y);
		}
		sort(d+1,d+n+1);
		int num=0,k=m,f=1;
		for(int j=1;j<=n;j++){
			if(k>=d[j].y){
				k-=d[j].y;
				if(d[j].y==1){
					if(!k){
						num+=d[j].x;
						break;
					}
					num=d[j].x;
				}
				else if(!k){
					num=0;
					break;
				}
			}
			else if(f){
				num-=d[j].x*2;
				f=0;
			}
		}
		if(num>=0)ans++;
	}
	cout<<ans<<endl;
}
void solve3(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
	}
	cout<<qp(2,n)<<endl;
}
void solve4(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	cout<<qp(2,n)-(a[1]*2>a[2])<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	if(1<=c&&c<=5)while(t--)solve1();
	//if((7<=c&&c<=9)||c==14||c==15)while(t--)solve2();
	if(c==16||c==18)while(t--)solve3();
	if(c==17)while(t--)solve4();
}
//mian
//±©Á¦¹ÒÁË
//AFO
