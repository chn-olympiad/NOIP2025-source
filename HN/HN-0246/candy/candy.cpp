#include<bits/stdc++.h>
using namespace std;
struct ti{
    long long a;
    long long b;
    long long  lun;
    long long cha;
} noi[100005];
bool cmp(ti x,ti y){
    if (x.lun!=y.lun) return x.lun<y.lun;
        else if(x.lun==y.lun&&x.cha!=y.cha) {return x.cha<y.cha; }
}
bool pjy(ti x,ti y){
    if(x.a!=y.a) {return x.a<y.a;}
}
long long n,m;
int main(){
	freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    long long ans=0;
    for (long long x=1;x<=n;x++) cin>>noi[x].a>>noi[x].b,noi[x].lun=noi[x].a+noi[x].b,noi[x].cha=max(noi[x].a,noi[x].b)-min(noi[x].a,noi[x].b);
    sort(noi+1,noi+n+1,cmp);
    if(noi[1].a<noi[1].b){
		ans=(m-m%noi[1].lun)/noi[1].lun*2,ans-=1;
		m-=(ans+1)/2*noi[1].lun,m+=noi[1].b,noi[1].a=noi[1].b;
		sort(noi+1,noi+n+1,pjy);
		for (long long j=1;j<=n;j++){
		   if(m-noi[j].a>=0) m-=noi[j].a,ans++;
		   else break;
	   }
       cout<<ans;
       return 0;
    }
    else{
		ans=(m-m%noi[1].lun)/noi[1].lun*2;
		m-=ans/2*noi[1].lun;
		if(m==0) {cout<<ans;
		return 0;}
		sort(noi+1,noi+n+1,pjy);
		if(m!=0){
       for (long long j=1;j<=n;j++){
		   if(m-noi[j].a>=0) m-=noi[j].a,ans++;
		   else break;
	   }
       cout<<ans;
       return 0;
    }
	}
}










