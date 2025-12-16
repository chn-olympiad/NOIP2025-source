#include<bits/stdc++.h> 
using namespace std;
int t,n,a,b,c,awa,m,ee,z[100005][4],l,r,d,qz[100005],hz[100005];
long long as,vl,pw[100005],qpw[100005],mod=998244353,qi[100005],ni[100005];
struct aa{
	int w;
	long long v;
	int id;
} e[200005];
bool cmp(aa ll,aa rl){
	if (ll.v==rl.v&&ll.w==rl.w) return ll.id<rl.id;
	if (ll.v==rl.v) return ll.w>rl.w;
	return ll.v>rl.v;
}
long long op(long long x,long long ci){
	long long rt=1;
	while(ci){
		if (ci&1){
			rt=(rt*x)%mod;
		}
		x=(x*x)%mod;
		ci/=2;
	}
	return rt;
}
long long C(int n,int m){
	return qi[n]*ni[m]%mod*ni[n-m]%mod;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	pw[0]=qpw[0]=qi[0]=ni[0]=1;
	for (int i=1;i<=100000;i++){
		qi[i]=(qi[i-1]*i)%mod;
		pw[i]=(pw[i-1]*2)%mod;
		qpw[i]=(qpw[i-1]+pw[i])%mod;
	}
	ni[100000]=op(qi[100000],mod-2);
	for (int i=99999;i>=1;i--){
		ni[i]=(ni[i+1]*(i+1))%mod;
	}
	cin>>awa>>t;
	for (int ii=1;ii<=t;ii++){
		cin>>n>>m;
		ee=as=0;
		for (int i=1;i<=n;i++){
			scanf("%lld",&vl);
			ee++;
			e[ee].w=1;
			e[ee].id=i;
			e[ee].v=vl*2;
			ee++;
			e[ee].w=2;
			e[ee].id=i;
			e[ee].v=vl;
		}
		sort(e+1,e+ee+1,cmp);
		e[ee+1].id=0;
		e[ee+1].v=0;
		e[ee+1].w=1;
		//for (int i=1;i<=ee;i++){
			//cout<<i<<" "<<e[i].id<<" "<<e[i].v<<" "<<e[i].w<<endl;
	//	}
		for (int i=1;i<=ee;i++){
			qz[i]=qz[i-1];
			if (e[i].w==2) qz[i]++;
		}
		hz[ee+1]=0;
		for (int i=ee;i>=1;i--){
			hz[i]=hz[i+1];
			if (e[i].w==1) hz[i]++;
		}
		for (int i=1;i<ee;i++){
			if (e[i].w!=1) continue;
			int k=i;
			for (int j=i+1;j<=ee;j++){
				if (e[j].w!=2||e[j].id==e[i].id) continue;
				k=max(k,j);
				for (k=k;k<=ee+1;k++){
					if (e[k].w!=1) continue;
					if (e[k].w==1&&(e[k].v+e[i].v<e[j].v*2)) break;
				}
				if (k>ee+1) break;
				a=qz[j-1];//2 or 1
				//c=qz[j-1]-qz[i];// must 1
				b=(hz[1]-hz[i])-(qz[j]);// 1 or 0
				//cout<<i<<" "<<j<<" "<<k<<endl;
				//cout<<a<<b<<c<<endl;
				if (m-2-a-c<0||m-2-a-c>a+b) continue;
				as=(as+C(a+b,m-2-a-c)*pw[hz[k]])%mod;
			//	cout<<as<<endl;
			}
		}
		printf("%lld\n",(pw[n]-as+mod)%mod);
	}
	return 0;
}
