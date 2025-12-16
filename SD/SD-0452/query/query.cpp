#include<bits/stdc++.h>
#define int long long
#define unsigned long long
#define V vector
#define pi pair <int,int>
#define fi first
#define se second
using namespace std;

const int N = 5e4+5;

int n,q;
int a[N],k[N];

int ksm(int a,int b){
	int res=1;
	while(b){
		if(b&1) res*=a;
		a*=a;
		b>>=1;
	}
	return res;
}

signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0);
	cin >> n ;
	for(int i=1;i<=n;i++) cin >> a[i];
	cin >> q;
	while(q--){
		memset(k,0,sizeof(k));
		int l,r;
		cin >> l >> r;
		for(int i=1;i<=n;i++){
			for(int len=l;len<=r;len++){
				for(int j=max(1ll,i-len+1);j<=i;j++){
					int num=0;
					for(int x=j;x<=j+len-1;x++){
						num+=a[x];
					}
					if(len==l&&j==max(1ll,i-len+1)) k[i]=num;
					else k[i]=max(k[i],num);
				}
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++) ans^=k[i]*i;
		cout << ans << '\n';
	}
	return 0;
}
/*
4
2 4 -5 1
3
1 2
3 4
1 4
*/
