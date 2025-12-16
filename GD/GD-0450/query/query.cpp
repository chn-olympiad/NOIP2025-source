#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int N=5e4+5;
int n,a[N],q;
ll he[N],k[N];
struct A{
	ll v,id;
};
A que[N];
int p1=1,p2=1;
ull cal(int L,int R){
	for(int i=1;i<=n;i++)k[i]=-0x7ffffffffffffff;
	for(int len=L;len<=R;len++){
		p1=1;p2=1;
		//cout<<"len="<<len<<'\n';//
		for(int l=1;l<=n-len+1;l++){
			int r=l+len-1;
			ll res=he[r]-he[l-1];
			while(p1<p2&&que[p1].id<l)p1++;
			//cout<<"res="<<res<<' '<<"v="<<que[p2-1].v<<' ';
			while(p1<p2&&que[p2-1].v<res)p2--;
			que[p2++]=A{res,r};
			k[l]=max(k[l],que[p1].v);
			//cout<<que[p1].v<<' ';//
			//cout<<k[l]<<' ';//
//			for(int i=l;i<=r;i++){
//				k[i]=max(k[i],res);
//			}
		}
		//cout<<"  ";//
		for(int l=n-len+2;l<=n;l++){
			while(p1<p2&&que[p1].id<l)p1++;
			k[l]=max(k[l],que[p1].v);
			//cout<<k[l]<<' ';//
		}
		//cout<<'\n';//
	}
	ull res=0;
	//cout<<"\n\n";
	for(int i=1;i<=n;i++){
		res^=i*(ull)k[i];
		//cout<<"i="<<i<<' '<<k[i]<<' ';
	}
	//cout<<"\n\n";
	return res;
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		he[i]=he[i-1]+a[i];
	}
	cin>>q;
	while(q--){
		int l,r;
		cin>>l>>r;
		ull ans=cal(l,r);
		cout<<ans<<'\n';
	}
	return 0;
}
