#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=10100,mod=998244353,iv2=(mod+1)/2;
int ksm(int a,int x){
	int ans=1;
	for(;x;x>>=1,a=1ll*a*a%mod)if(x&1)ans=1ll*ans*a%mod;
	return ans;
}
void add(int &x,int y){x+=y;if(x>=mod)x-=mod;}
void sub(int &x,int y){x-=y;if(x<0)x+=mod;}
struct node{int val,op,id;}a[N];
bool operator <(node a,node b){
	if(a.val*b.op==b.val*a.op){
		if(a.op==b.op)return a.id<b.id;
		else return a.val>b.val;
	}
	return a.val*b.op>b.val*a.op;
}
int n,m,L[N],R[N],pw[N],jc[N],inv[N];
int C(int i,int j){
	if(i<0||j<0||i-j<0)return 0;
	return 1ll*jc[i]*inv[j]%mod*inv[i-j]%mod;
}
int tag,cnt;
void trans(int i){
	if(a[i].op==1){
		cnt++;
	}else{
		tag++;
	}
}
int pos[N],ans,s1[N],s2[N];
int find(int u,int val){
	if(val<0)return 0;
	while(pos[u]>u&&((a[pos[u]].op==2)||(a[pos[u]].val<=val))){
		if(a[pos[u]].op==1){
			add(s2[u],s1[u]);
			s1[u]=2ll*s1[u]%mod;
		}
		pos[u]--;
	}
	return s2[u];
}
void work(int i){
	if(a[i].op==2)return;
	int res=iv2,sum=tag+1;
	for(int j=i+1;j<=n*2;j++){
		if(a[j].id==a[i].id)continue;
		if(a[j].op==1)res=1ll*res*iv2%mod;
		else{
			if(L[a[j].id]<i){
				if(m-1-sum>=0){
					int w=1ll*res*C(cnt-1,m-1-sum)%mod*pw[cnt-1]%mod*iv2%mod;
					int val=a[j].val-a[i].val-1;
					add(ans,1ll*w*find(j,val)%mod);
				}				
				sum++;
			}else sum+=2;
		}
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		int x;cin>>x;
		a[i]={x,1,i};
		a[i+n]={x,2,i};
	}
	sort(a+1,a+n*2+1);
	for(int i=1;i<=n*2;i++){
		if(a[i].op==1)L[a[i].id]=i;
		else R[a[i].id]=i;
	}
	int res=1;
	for(int i=n*2;i>=1;i--){
		pos[i]=n*2,s1[i]=s2[i]=res;
		if(a[i].op==1)res=1ll*res*iv2%mod;
	}
	cnt=ans=tag=0;
	for(int i=1;i<=n*2;i++){work(i);trans(i);}
	ans=(1-ans+mod)%mod;
	cout<<1ll*ans*ksm(2,n)%mod<<endl;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	jc[0]=inv[0]=pw[0]=1;
	for(int i=1;i<N;i++)pw[i]=1ll*pw[i-1]*iv2%mod,jc[i]=1ll*jc[i-1]*i%mod;
	inv[N-1]=ksm(jc[N-1],mod-2);
	for(int i=N-2;i>=1;i--)inv[i]=1ll*inv[i+1]*(i+1)%mod;
	int cid,T;cin>>cid>>T;
	while(T--)solve();
}

