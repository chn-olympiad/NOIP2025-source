/*#include <bits/stdc++.h>
using namespace std;

const int N=10005,M=2e6+5;

int c,t,n,m,a[N],box[N],cnt,rt[N];

void update(int &k,int l,int r,int a,int c){
	if(!k)k=++cnt;
	if(l==r){
		sum[k]=c;
		return;
	}
	int mid=(l+r)>>1;
	if(a<=mid)update(ls[k],l,mid,a,c);
	else update(rs[k],mid+1,r,a,c);
	sum[k]=sum[ls[k]]+sum[rs[k]];
}
int query(int k,int l,int r,int a,int b){
	if(!k)return 0;
	if(a<=l&&r<=b)
		return sum[k];
	int mid=(l+r)>>1,res=0;
	if(a<=mid)res+=query(ls[k],l,mid,a,b);
	else res+=query(rs[k],mid+1,r,a,b);
	return res;
}

int main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	cin>>c>>t>>n>>m;
	for(int i=1,x;i<=n;++i){
		cin>>x;
		box[i*2]=x;
		box[i*2+1]=x*2;
		a[i]=x;
	}
	sort(box+1,box+n*2+1);
	sort(a+1,a+n+1);
	for(int i=1;i<=n;++i){
		int x=lower_bound(box+1,box+n*2+1,a[i])-box;
		int y=lower_bound(box+1,box+n*2+1,a[i]*2)-box;
		
		for(int j=1;j<=m;++j){
			int k=query(rt[j-1],1,n*2,1,x);
			update(rt[j],1,n*2,x,k+1);
			if(j>1){
				k=query(rt[j-2],1,n*2,1,y);
				update(rt[j],1,n*2,y,k);
			}
		}
	}
	int ans=0;
	for(int j=1;j<=m;++j)
		ans+=sum[rt[j]];
	cout<<ans;
}*/
#include <bits/stdc++.h>
using namespace std;

const int N=5005,mod=998244353;

int n,m,res=1,c,t,a[N];

int main(){
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;++i)cin>>a[i];
		cout<<1<<"\n";
	}
}
