#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define ull unsigned long long
const int MAXN=5e4+5;
bool Mbe;
int n,q,cnt;
ll a0[MAXN],a1[MAXN],oa[MAXN],lz[MAXN][17][17],ans[MAXN],v[MAXN];
int t[MAXN];
int stk[MAXN],hd,tl;
bool Med;
void solve(int l,int r){
	if(l>r) return;
	if(r>2*l){
		int mid=(l+r)>>1;
		solve(l,mid);solve(mid+1,r);
		return;
	}
	// [L,R] ~ i
	hd=1,tl=0;
	for(int i=l;i<=n;i++){
		// add a[i-l]
		while(hd<=tl&&a0[stk[tl]]>a0[i-l]) tl--;
		stk[++tl]=i-l;
		while(hd<=tl&&stk[hd]<i-r) hd++;
		t[i]=stk[hd];v[i]=a0[i]-a0[t[i]];
	}
	hd=1,tl=0;
	for(int i=1,p=l;i<=n;i++){
		while(p<=n&&t[p]<i){
			// add v[p]
			while(hd<=tl&&v[stk[tl]]<=v[p]) tl--;
			stk[++tl]=p;p++;
		}
		while(hd<=tl&&stk[hd]<i) hd++;
		if(hd<=tl) ans[i]=max(ans[i],v[stk[hd]]);
	}
	
	hd=1,tl=0;
	for(int i=l;i<=n;i++){
		// add a[i-l]
		while(hd<=tl&&a1[stk[tl]]>a1[i-l]) tl--;
		stk[++tl]=i-l;
		while(hd<=tl&&stk[hd]<i-r) hd++;
		t[i]=stk[hd];v[i]=a1[i]-a1[t[i]];
	}
	hd=1,tl=0;
	for(int i=1,p=l;i<=n;i++){
		while(p<=n&&t[p]<i){
			// add v[p]
			while(hd<=tl&&v[stk[tl]]<=v[p]) tl--;
			stk[++tl]=p;p++;
		}
		while(hd<=tl&&stk[hd]<i) hd++;
		if(hd<=tl) ans[n+1-i]=max(ans[n+1-i],v[stk[hd]]);
	}
//	cerr<<"solve "<<l<<' '<<r<<'\n';
//	for(int i=1;i<=n;i++) cerr<<ans[i]<<" \n"[i==n];
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
//	cerr<<"Memory: "<<1.*(&Mbe-&Med)/1024/1024<<'\n';
	cin>>n;
	for(int i=1;i<=n;i++) cin>>oa[i];
	for(int i=1;i<=n;i++) a0[i]=a0[i-1]+oa[i],a1[i]=a1[i-1]+oa[n+1-i];
	for(int i=0;(1<<i)<=n;i++){
		memset(ans,-0x3f,sizeof(ans));
		solve(1<<i,(1<<(i+1))-1);
		for(int j=1;j<=n;j++) lz[j][i][i]=ans[j];
	}
	for(int i=1;i<=n;i++) for(int l=16;l>=0;l--) for(int r=l+1;r<17;r++)
		lz[i][l][r]=max(lz[i][l][r-1],lz[i][l+1][r]);
	cin>>q;
	map<array<int,2>,ull> mp;
	while(q--){
		int l,r;cin>>l>>r;
		if(mp.count({l,r})){
			cout<<mp[{l,r}]<<'\n';
			continue;
		}
		int ql=0,qr=16;
		while((1<<ql)<l) ql++;
		while((1<<(qr+1))-1>r) qr--;
		memset(ans,-0x3f,sizeof(ans));
		if(ql<=qr){
			for(int i=1;i<=n;i++) ans[i]=lz[i][ql][qr];
		}
		solve(l,min(r,(1<<ql)-1));
		solve(max(l,1<<(qr+1)),r);
		ull sum=0;
		for(int i=1;i<=n;i++) sum^=(ull)(ans[i])*i;
		cout<<(mp[{l,r}]=sum)<<'\n';
	} 
}

