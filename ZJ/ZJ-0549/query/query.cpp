#include<bits/stdc++.h>
#define F(i,a,b) for(int i=a;i<=b;i++)
#define UF(i,a,b) for(int i=a;i>=b;i--)
#define look_memory cerr<<abs(&M2-&M1)/1024.0/1024<<'\n'
#define look_time cerr<<(clock()-Time)*1.0/CLOCKS_PER_SEC<<'\n'
using namespace std;
bool M1;
#define LL long long
const int N=5e4+100;
int n,q;
int a[N],L[N],R[N],sum[N];
LL ans[N];
unsigned long long mod;
string jia(LL a,LL b){
	string s1,s2;
	while(a>0){
		int px=a%10;
		s1=s1+char(px+48);
		a/=10;
	}
	while(b>0){
		int py=b%10;
		s2=s2+char(py+48);
		b/=10;
	}
	string ans="";
	int len1=s1.size(),len2=s2.size();
	int pre=0;
	for(int i=0;i<len1;i++){
		int now=pre+int(s1[i])+int(s2[i]);
		if(now>=10){
			pre=now/10;
			ans=char(now%10+48)+ans;
		}else ans=char(now+48)+ans;
	}
	int now=pre+int(s2[len1]);
	ans=char(now+48)+ans;
	for(int i=len1+1;i<=len2;i++){
		ans=s2[i]+ans;
	}
	return ans;
}
void Sub_A(){
	int l,r;
	cin>>l>>r;
	int K[N];
	F(i,1,n){
		K[i]=-1e9;
		F(j,l,r){
			F(k,max(1,i-j+1),min(n,i+j-1)-j+1){
				K[i]=max(K[i],sum[k+j-1]-sum[k-1]);
			}
		}
	}
	for(int i=1;i<=n;i++) K[i]=i*K[i];
	mod=pow(2,63);
	//cout<<mod<<'\n';
	LL res=K[1];
	for(int i=2;i<=n;i++) res=res xor K[i];
	if(res>=0) cout<<res<<'\n';
	else{
		res=res+mod+mod;
		cout<<res<<'\n';
	}
}
void solve(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum[i]=sum[i-1]+a[i];
	}
	cin>>q;
	if(q==1){
		Sub_A();
		return ;
	}
}
bool M2;
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int Time=clock();
	int T=1;
//  cin>>T;
	while(T--){
		solve();
	}
	//look_memory;
	//look_time;
	return 0;
}
/*
4
2 4 -5 1
1
1 2

*/
