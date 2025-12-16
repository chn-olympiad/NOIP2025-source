#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
typedef __int128 ii;
int a[N];
int sum[N];
struct node{
	int l,r;
};
node ask[1025];
int q;
bool flagA=0,flagB=0,flagC=0,flagD=0,flagE=0;
void print(ii x){
	int num[20],cnt=0;
	while(x){
		cnt++;
		num[cnt]=x%10;
		x/=10;
	}
	for(int i=cnt;i>=1;i--) cout<<num[i];
}
const ii P=1<<64;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>ask[i].l>>ask[i].r;
		if(ask[i].l!=ask[i].r) flagA=1;
		if(ask[i].r>32) flagB=1;
		if(ask[i].l>16||ask[i].r<n-1000) flagC=1;
		if(ask[i].l<=n/2) flagD=1;
		if(ask[i].l<=n/4) flagE=1;
	}
	if(!flagA){
		ii ans=a[1];
		for(int i=2;i<=n;i++){
			ans=((ans^((ii)a[i]*i))+P)%P;
//			cout<<(a[1]^(a[i]*i))<<"\n";
			//print(ans);
			//cout<<"\n";
		}
		for(int i=1;i<=q;i++){
			print(ans);
			cout<<"\n";
		}
	}
	return 0;
}
