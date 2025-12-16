#include<bits/stdc++.h>
using namespace std;
int n;
long long m,cheap,ans;
struct candy{int a,b;long long two(){return a+b;}}c[100005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>c[i].a>>c[i].b;
    sort(c+1,c+1+n,[](candy a,candy b){
        if(a.two()!=b.two())return a.two()<b.two();
        else return a.a<b.a;
    });
    cheap=c[1].two();
    for(int i=1;i<=n;i++)
        if(c[i].two()>cheap && 2*c[i].a<cheap){
            m-=c[i].a,c[i].a=-1;
            if(m<0){cout<<ans;return 0;}
            ans++;
        }
    ans+=m/cheap*2,m%=cheap;
    for(int i=1;i<=n;i++)
        if(c[i].a!=-1){
            if(m>=c[i].a){ans++;break;}
        }else if(m>=c[i].b){ans++;break;}
    cout<<ans;
    return 0;
}
