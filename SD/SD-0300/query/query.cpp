#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PLL;
__int128 mod=2<<64;
int a[1000010];
int tr[100010];
void bt(int p,int l,int r){
	if(l==r){
		tr[p]=a[l];
		return;
	}
	int mid=(l+r)/2;
	bt(p*2,l,mid);
	bt(p*2+1,mid+1,r);
	tr[p]=tr[p*2]+tr[p*2+1];
}
int find(int p,int l,int r,int x,int y){
	if(x<=l&&r<=y){
		return tr[p];
	}
	int ans=0;
	int mid=(l+r)/2;
	if(x<=mid)ans+=find(p*2,l,mid,x,y);
	if(y>mid)ans+=find(p*2+1,mid+1,r,x,y);
}
int k[100010];
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int n;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	bt(1,1,n);
	int q;
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		memset(k,-0x3f,sizeof k);
		for(int i=l;i<=r;i++){
			for(int j=i;j<=r;j++){
				int ma=find(1,1,n,i,j);
				for(int d=i;d<=j;d++)k[d]=max(k[d],ma);
			}
		}
		__int128 ans=0;
		for(int i=1;i<=n;i++){
			if(k[i]==-4485090715960753727)continue;
			ans=ans^((i*k[i])+mod)%mod;
		}
		ans%=mod;
		string s="";
		while(ans){
			s+=ans%10+'0';
			ans/=10;
		}
		reverse(s.begin(),s.end());
		cout<<s<<"\n";
	}
	return 0;
}
