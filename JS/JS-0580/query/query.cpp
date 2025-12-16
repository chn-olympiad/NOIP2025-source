#include<bits/stdc++.h>
#define pii pair<long long,long long>
#define mp make_pair
#define pb push_back
using namespace std;
long long n,q;
long long a[50005],l[1024],r[1024],vv[50005],qz[50005],c[50005];
bool b[50005];
vector<long long>v[50005];
int s[50005],s1,s2;
void f(int x){
    v[x].resize(n+1);
    for(int i=1;i<=n-x+1;i++){
        vv[i]=qz[i+x-1]-qz[i-1];
    }
    s1=1;
    s2=0;
    for(int i=1;i<=n;i++){
        if(i<=n-x+1){
            while(s1<=s2&&vv[s[s2]]<=vv[i])s2--;
            s[++s2]=i;
        }
        while(s[s1]<=i-x)s1++;
        v[x][i]=vv[s[s1]];
    }
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        qz[i]=qz[i-1]+a[i];
    }
    cin>>q;
    for(int i=1;i<=q;i++){
        cin>>l[i]>>r[i];
        for(int j=l[i];j<=r[i];j++)b[j]=1;
    }
    for(int i=1;i<=n;i++){
        if(b[i]){
            f(i);
        }
    }
    for(int i=1;i<=q;i++){
        unsigned long long ans=0;
        for(int j=1;j<=n;j++){
            long long t=-1ll<<60;
            for(int k=l[i];k<=r[i];k++){
                t=max(t,v[k][j]);
            }
            ans^=(unsigned long long)(t*j);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
