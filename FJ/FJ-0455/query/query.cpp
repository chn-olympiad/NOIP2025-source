#include<bits/stdc++.h>
using namespace std;
namespace Sol{
	int n,m,C,i,j,k=1,x,l,r,u,v,hh,tt,q[50505];long long A,Y,Q[50505],c[50505],a[50505],b[50505],s[17][50505],t[17][50505],p[50505][17][17];unsigned long long X;
	int L(int x){return 31^__builtin_clz(x);}
	long long S(int l,int r){int e=L(r-l+1);return std::max(s[e][l],s[e][r-(1<<e)+1]);}
	long long T(int l,int r){int e=L(r-l+1);return std::min(t[e][l],t[e][r-(1<<e)+1]);}
	void _(int l,int r){
		for(hh=i=tt=0;i++^n;a[i]=Q[hh]){
            if(hh^tt&&q[hh]==i-l)++hh;
			if(i+l-1<=n){for(Y=S(i+l-1,std::min(i+r-1,n))-c[i-1];hh^tt&&Y>Q[tt-1];--tt);Q[tt]=Y,q[tt++]=i;}
		}
		for(hh=tt=0;--i;hh^tt?a[i]=std::max(a[i],Q[hh]):0){
            if(hh^tt&&q[hh]==i+l)++hh;
			if(i>=l){for(Y=c[i]-T(std::max(i-r,0),i-l);hh^tt&&Y>Q[tt-1];--tt);Q[tt]=Y,q[tt++]=i;}
		}
	}
	void M(){
		for(cin>>n;i++^n;c[i]=s[0][i]=t[0][i]=A+=x)cin>>x;
		for(j=0,C=32-__builtin_clz(n);++j^C;k<<=1){
			for(i=n-(1<<j)+2;i--;t[j][i]=std::min(t[j-1][i],t[j-1][i+k]))s[j][i]=std::max(s[j-1][i],s[j-1][i+k]);
			for(i=n;i;--i)p[i][j][j-1]=-1000000000000000000ll;
		}
		for(j=0;j^C;++j)for(_(1<<j,(1<<j+1)-1),i=n;i;--i)p[i][j][j]=a[i];
		for(i=n;i;--i)for(j=0;j^C;++j)for(k=j;++k^C;p[i][j][k]=std::max(p[i][j][k-1],p[i][k][k]));
		for(cin>>m;m--;cout<<X<<'\n')
			if(X=0,cin>>l>>r,(u=L(l))^(v=L(r))){
				for(i=n;i;--i)b[i]=p[i][u+1][v-1];
				for(_(l,(1<<u+1)-1),i=n;i;--i)b[i]<a[i]?b[i]=a[i]:0;
				for(_(1<<v,r),i=n;i;--i)X^=(unsigned long long)(i*std::max(a[i],b[i]));
			}else for(_(l,r),i=n;i;--i)X^=(unsigned long long)(i*a[i]);
	}
}
int main(){return freopen("query.in","r",stdin),freopen("query.out","w",stdout),ios::sync_with_stdio(false),cin.tie(nullptr),Sol::M(),0;}
