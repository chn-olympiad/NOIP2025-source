#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,a[50100],q,lt,rt,ans[50100],b[50100][70],c[70],d[70],u[70];
void f(){
	ll i,j,x;
	for(i=1;i<=n;i++){
		b[i][0]=0;
		for(j=1;j<=65;j++) b[i][j]=0;
		ll p=0;
		if(ans[i]<0) p=1,ans[i]=-ans[i];
		//cout<<ans[i]<<endl;
		while(ans[i]>0){
			if(ans[i]%2==1) b[i][++b[i][0]]=1;
			else b[i][++b[i][0]]=0;
			ans[i]/=2;
			cout<<b[i][b[i][0]];
		}
		if(p==1){
			for(j=1;j<=70;j++) d[j]=c[j]=0;
			d[65]=1;
			for(j=1;j<=65;j++){
				if(d[j]<b[i][j]) d[j]+=2,d[j+1]--;
				c[j]=d[j]-b[i][j];
			}
			for(j=1;j<=65;j++) b[i][j]=c[j];
		}
	}
}
void ad(){
	ll i,j;
	for(i=1;i<=40;i++) c[i]=0;
	for(i=1;i<=40;i++)
	c[i]+=u[i]+d[i];
	for(i=1;i<=40;i++){
		c[i+1]+=c[i]/10;
		c[i]%=10;
	}
	for(i=1;i<=40;i++) u[i]=c[i]; 
}
int main(){
	ll i,j;
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(i=1;i<=n;i++) cin>>a[i];
	cin>>q;
	while(q--){
		cin>>lt>>rt;
		for(i=1;i<=n;i++) ans[i]=-1e18;
		for(i=lt;i<=rt;i++){
			ll cnt=0;
			for(j=1;j<=i;j++) cnt+=a[j];
			for(j=1;j<=i;j++) ans[j]=max(ans[j],cnt);
			for(j=2;j+i-1<=n;j++){
				cnt-=a[j-1];
				cnt+=a[j+i-1];
				ans[j+i-1]=max(ans[j+i-1],cnt);
			}
		}
		for(i=1;i<=n;i++) ans[i]*=i;
        f();
        //for(i=1;i<=n;i++){
        //	for(j=65;j>=1;j--) cout<<b[i][j];
        //	cout<<endl;
		//}
		for(i=2;i<=n;i++){
			for(j=1;j<=65;j++){
				if(b[i][j]==b[i-1][j]) b[i][j]=0;
				else b[i][j]=1;
			}
		}
		//for(i=1;i<=n;i++){
        //	for(j=65;j>=1;j--) cout<<b[i][j];
        //	cout<<endl;
		//}
		for(i=1;i<=40;i++) d[i]=u[i]=0;
		d[1]=1;
		for(i=1;i<=65;i++){
			if(b[n][i]==1) ad();
			ll h=0;
			for(j=1;j<=40;j++){
				d[j]*=2;
				d[j]+=h;
				h=d[j]/=10;
				d[j]%=10;
			}
			for(j=40;j>=1;j--) cout<<d[j];
			cout<<endl;
		}
		for(i=40;i>=1;i--) cout<<u[i];
		cout<<"\n";
	}
}
