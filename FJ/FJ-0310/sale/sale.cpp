#include <bits/stdc++.h>
using namespace std;
int c,T,n,m,ans,p=1,u[10010];
struct cd{
	double a;
	int b;
	int c;
	int d;
}s[5010];
void add(int r){
	for(int i=1;i<=n;i++){
		s[i].d=r%2+1;
		r=(r>>1);
		s[i].a=double(s[i].b)/s[i].d; 
	}
}
int o(cd s1,cd s2){
    if(s1.a==s2.a){
    	if(s1.b==s2.b) return s1.c>s2.c;
    	else return s1.b>s2.b;
	}
	else return s1.a>s2.a;
}
int f1(int n,int m){
	for(int j=1;j<=n;j++)
	for(int i=m;i>=(s[j].d);i--)
		u[i]=max(u[i],u[i-(s[j].d)]+s[j].b);
	return u[m];
}
int f2(int n,int m){
	int v=0;
	for(int i=1;i<=n && m>0;i++){
		if(m>=(s[i].b/s[i].a)){
			v++;
			m-=(s[i].b/s[i].a);
		}
	    else continue;
	}
	return v;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>n>>m;
	    for(int i=1;i<=n;i++){
		    scanf("%d",&s[i].b);
		    s[0].b=s[1].b;
		    s[i].c=i;
		    if(s[i].b!=s[i-1].b) p=0;
	    }	
	    if(p==1){
	        ans=1;
	    	for(int i=1;i<=n;i++){
	    		ans=(ans*2)%998244353;	
		    }
		    printf("%d",ans);
	    }
	    else{
	    	for(int i=0;i<=(1<<n);i++){
	    		add(i);
	    		sort(s+1,s+1+n,o);
	    		if(f1(n,m)==f2(n,m))
	    		   ans=(ans+1)%998244353;
			}
			printf("%d",ans);
		}
		memset(s,0,sizeof(s));	
		ans=0;	
	}
	return 0;
}
