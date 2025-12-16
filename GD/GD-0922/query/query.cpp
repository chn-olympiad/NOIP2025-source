#include<bits/stdc++.h>
using namespace std;

long long n,m,a[50010],pre[50010],l[2000],r[2000],mil=1000000,mxr=0,mx[50001][1025];
long long q,ans[50010];

int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>l[i]>>r[i];
		mil=min(l[i],mil);
		mxr=max(r[i],mxr);
	}
	long long val;
	for(int i=mil;i<=mxr;i++){
		val=pre[i];
		for(int k=1;k<=n;k++){
			mx[k][i]=-10000000000;
		}
		for(int k=1;k<=i;k++){
			mx[k][i]=max(mx[k][i],pre[i]);
		}
		for(int j=i+1;j<=n;j++){
			val+=a[j];
			val-=a[j-i];
			for(int k=j-i+1;k<=j;k++){
				mx[k][i]=max(mx[k][i],val);
			}
		}
	}
	for(int i=1;i<=q;i++){
		for(int j=1;j<=n;j++){
			ans[j]=-5000000001;
		}
		for(int j=l[i];j<=r[i];j++){
			for(int k=1;k<=n;k++){
				ans[k]=max(ans[k],mx[k][j]);
			}
		}
		unsigned long long x=0;
		for(int j=1;j<=n;j++){
			x=x^(j*ans[j]);
		}
		cout<<x<<endl;
	}
	return 0;
}
