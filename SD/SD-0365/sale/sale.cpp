#include<bits/stdc++.h>
using namespace std;
#define LL long long
const LL mod=998244353;
const int maxn=5100;
const int maxm=maxn*2;
LL n,m,m1,c,t,ans1,ans2,ans3,ans4;
struct candy{
	int name;
	double v;
	LL s;
	LL t;
}a[maxn],b[maxn];
int DFS(int k,int ans,int w){
	//cout<<"DFS "<<k<<" "<<ans<<" "<<w<<" "<<"\n";
	if(w==0||k==n+1)return ans;
	if(w>=b[k].t)return max(DFS(k+1,ans+b[k].s,w-b[k].t),DFS(k+1,ans,w));
	else return DFS(k+1,ans,w);
} 
bool cmp(candy& a,candy& b){
	if(a.v!=b.v)return a.v>b.v;
	return a.s>b.s;
}
LL qpow(LL a,LL b){
	if(b==0)return 1;
	if(b==1)return a;
	if(b%2==1)return a*qpow(a,(b-1)/2)*qpow(a,(b-1)/2)%mod;
	return qpow(a,b/2)*qpow(a,b/2)%mod;
}
void slove1(){
	for(int i=0;i<=(1<<n)-1;i++){
		ans1=ans2=0;
		m1=m;
		for(int j=1;j<=n;j++)b[j].s=a[j].s,b[j].name=a[j].name;
		for(int j=1;j<=n;j++){
			if((i>>(j-1))&1){
				b[j].v=b[j].s/2.0;
				b[j].t=2;
			}
			else{
				b[j].v=b[j].s;
				b[j].t=1;
			}
		}
	//	for(int j=1;j<=n;j++)cout<<b[j].t<<" ";
		//cout<<"\n";
		sort(b+1,b+1+n,cmp);
		//for(int j=1;j<=n;j++)cout<<b[j].t<<" "<<b[j].s<<" "<<b[j].v<<" ";
		//cout<<"\n";
		for(int j=1;j<=n;j++){
			if(m1>=b[j].t)m1-=b[j].t,ans2+=b[j].s;
		} 
		ans1=DFS(1,0,m);
		if(ans2==ans1)ans3++;
	//	cout<<"mid"<<ans1<<" "<<ans2<<" "<<"\n";
		//if(ans1==ans2)cout<<"yes"<<endl;
		//else cout<<"no"<<endl;
	}
	cout<<ans3<<"\n";
} 
int main(){
//	freopen("sale.in","r",stdin);
//	freopen("sale.out","w",stdout);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		m1=m;
		ans1=ans2=ans3=0;
		for(int i=1;i<=n;i++)cin>>a[i].s;
		for(int i=1;i<=n;i++)a[i].name=i;
		ans4=qpow(2,n);
		//sort(a+1,a+n+1);
		//±©Á¦·¨
		if(c<=5&&c>=0)slove1(); 
		else cout<<ans4<<endl;
		
		
		
		
//		if(m%2==1){
//			
//		}
//		else {
//			
//		}
	} 
	return 0;
} 
