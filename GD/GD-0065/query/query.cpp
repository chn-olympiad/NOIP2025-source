#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
int n,q,a[50005],l[50005],r[50005],cnt[50005];
ll pr[50005],tmp[50005];
ull ans0[50005];
int qu[50005],fr,ba;
int ma=0;
bool pd=1;
short qwq[10005][10005];
int qwq1[50005][35];
ull mul(ull x,ull y){
	return x*y;
}
ull work(int len,int pd){
	fr=1,ba=0;
	ull ans0=0;
	for(int i=1;i<=n;++i){
		while(fr<=ba&&qu[fr]<=i-len)++fr;
		if(i+len-1<=n){
			tmp[i]=pr[i+len-1]-pr[i-1];
			while(fr<=ba&&tmp[i]>=tmp[qu[ba]])--ba;
			qu[++ba]=i;
		}
		ans0^=mul(i,tmp[qu[fr]]);
		if(pd==1)qwq[i][len]=qu[fr];
		if(pd==2)qwq1[i][len]=qu[fr];
	}
	return ans0;
}
const int B=100;
int awa[50005],top;
void work1(){
	for(int i=1;i<=ma;++i)work(i,(ma<=32?2:1));
	int ma1[105];
	for(int i=1;i<=n;++i){
		top=0;
		memset(ma1,-63,sizeof(ma1));
		for(int j=1;j<=ma;++j){
			if(ma<=32)awa[j]=pr[qwq1[i][j]+j-1]-pr[qwq1[i][j]-1];
			else awa[j]=pr[qwq[i][j]+j-1]-pr[qwq[i][j]-1];
			ma1[j/B]=max(ma1[j/B],awa[j]);
		}
		for(int j=1,bl,br,tmp;j<=q;++j){
			bl=l[j]/B,br=r[j]/B,tmp=awa[l[j]];
			if(bl==br)for(int k=l[j];k<=r[j];++k)tmp=max(tmp,awa[k]);
			else{
				for(int k=l[j];k<(bl+1)*B;++k)tmp=max(tmp,awa[k]);
				for(int k=br*B;k<=r[j];++k)tmp=max(tmp,awa[k]);
				for(int k=bl+1;k<br;++k)tmp=max(tmp,ma1[k]);
			}
			ans0[j]^=mul(i,tmp);
		}
	}
	for(int i=1;i<=q;++i)cout<<ans0[i]<<'\n';
}
void work2(){
	for(int i=1;i<=q;++i)cout<<work(l[i],0)<<'\n';
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>n;
	for(int i=1;i<=n;++i)cin>>a[i],pr[i]=pr[i-1]+a[i];
	cin>>q;
	for(int i=1;i<=q;++i)cin>>l[i]>>r[i],pd&=(l[i]==r[i]),ma=max(ma,r[i]);
	if(pd)work2();
	else work1();
	return 0;
}/*
去年的GD-0228，但是炸了 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
//freopen("query.in","w",stdin);
//freopen("query.in","r",stdin);
//freopen("query.in","w",stdout);
//freopen("query1.in","r",stdin); 
*/
