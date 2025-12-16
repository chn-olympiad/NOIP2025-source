#include<iostream>
#define int long long
using namespace std;
int n,a[50001],T,l,r;
string ans;
string js(int x){
    string ret="";
    while(x)ret=char((x&1)+'0')+ret,x>>=1;
    while(ret.size()<65)ret='0'+ret;
    return ret;
}
unsigned int hy(string x){
	unsigned int ret=0;
	for(int i=0;i<65;i++)ret=ret<<1|(x[i]-'0');
	return ret;
}
signed main(){
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	freopen("query.in","r",stdin),freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)cin>>a[i];
    cin>>T;
    while(T--){
        cin>>l>>r;
        ans="00000000000000000000000000000000000000000000000000000000000000000";
        for(int p=1,ma;p<=n;p++){
            ma=-1e10;
            for(int i=max(1ll,p+1-r);i<=min(n+1-l,p);i++)
                for(int j=i,s=0;j<=min(n,i+r-1);j++){
                    s+=a[j];
                    if(l<=j-i+1&&j-i+1<=r&&p<=j)ma=max(ma,s);
                }
            ma*=p;
            string t;
            if(ma<0){
                t=js(-ma);
                for(int i=0;i<65;i++)if(t[i]=='0')t[i]='1';else t[i]='0';
				int ppp=64;
				while(t[ppp]=='1')t[ppp--]='0';
				t[ppp]='1';
            }else t=js(ma);
            for(int i=0;i<65;i++)if(t[i]==ans[i])ans[i]='0';else ans[i]='1';
		}
        cout<<hy(ans)<<'\n';
    }
	return 0;
}
