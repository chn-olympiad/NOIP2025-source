#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+50,p=998244353;
int c,t,n,m,cnt,cnt1,cnt2,ans;
int p2[N],cj[N],ny[N],a[N];
int r1[N],r3[N],q1[N],n1[N],n2[N],sum[N];
struct node{int val,z;}s[N];
bool cmp(node xx1,node xx2){return xx1.val<xx2.val;}
//defination func
int ksm(int aa,int xx){
	int askk=1;
	while(xx){
		if(xx%2)askk=(askk*aa)%p;
		aa=(aa*aa)%p,xx/=2;
	}return askk;
}
int C(int aa,int xx){
	if(aa>xx)return 0;
	if(aa<0)return 0;
	int askk=(ny[aa]*ny[xx-aa])%p;
	askk=(askk*cj[xx])%p;
	return askk;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	p2[0]=1,cj[0]=1;
	for(int i=1;i<=N-5;i++){
		p2[i]=(2*p2[i-1])%p;
		cj[i]=(i*cj[i-1])%p;
		ny[i]=ksm(cj[i],p-2);
	}
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[++cnt]=(node){2*a[i],1};
			s[++cnt]=(node){1*a[i],2};
		}//AT:now cnt=2*n
		sort(s+1,s+cnt+1,cmp);
		//AT:No,it's not just including but also had an average relationship.Considered O(N^2logN) for 13p; 
		//PS:No way even anyone point. by 12:28
		for(int i=1;i<=cnt;i++){
			sum[i]=sum[i-1];
			if(s[i].z==1){
				n1[++cnt1]=i;
				q1[cnt1]=s[i].val;
			}
			else{
				n2[++cnt2]=i;
				sum[i]++;
			}
		}
		for(int i=cnt;i>=1;i--){
			r1[i]=r1[i+1],r3[i]=r3[i+1];
			if(s[i].z==2){r1[i]--,r3[i]++;}
			else r1[i]++;
		}
		for(int mx=1;mx<=cnt;mx++){
			if(s[mx].z==1)continue;
			for(int j=1;j<=cnt1;j++){
				int lx=n1[j];
				if(lx>=mx)break;
				int del=2*s[mx].val-s[lx].val;
				int rxx=(lower_bound(q1+1,q1+cnt1+1,del)-q1);
				if(!rxx)continue;
				int rx=n1[rxx];
				int num=(m-1)-r3[mx+1];
				if(num<0)continue;
				for(int i=0;i<=r3[mx+1];i++){
					ans+=(C(i,r3[mx+1])*C(num-i,r1[mx]-1))%p;
					ans-=(C(i,r3[mx+1])*C(num-i,r1[rx]))%p;
				}
			}
			if(n1[1]>=mx){
				int del=2*s[mx].val;
				int rxx=(lower_bound(q1+1,q1+cnt1+1,del)-q1);
				if(!rxx)continue;
				int rx=n1[rxx];
				int num=(m-1)-r3[mx+1];
				if(num<0)continue;
				for(int i=0;i<=r3[mx+1];i++){
					ans+=(C(i,r3[mx+1])*C(num-i,r1[mx]-1))%p;
					ans-=(C(i,r3[mx+1])*C(num-i,r1[rx]))%p;
				}
			}
		}
		cout<<(p2[n]-(ans%p)+p)%p<<endl;
		/*CSH*/ans=cnt=cnt1=cnt2=0;
		for(int i=1;i<=cnt+1;i++)
		r1[i]=r3[i]=sum[i]=0;
	}
	return 0;
} 
