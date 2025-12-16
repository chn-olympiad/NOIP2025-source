#include<bits/stdc++.h>
using namespace std;
struct st{
    int pr,nu,k,f,c;
    bool
    operator<(const st& x) const
    { return pr>x.pr; }
};
long long  n,p[100005][2],pp,nn,cc,dd[100005];
long long m,ans;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    priority_queue<st> pq;
    cin>>n>>m;
    st aaa;
    for(int i=0;i<n;i++){
        cin>>p[i][1]>>p[i][0];
        aaa.nu=i;
        aaa.k=(p[i][1]+p[i][0])/2;
        aaa.c=1;
        dd[i]=1;
        if(aaa.k<p[i][1]){
            aaa.pr=aaa.k;
            aaa.f=2;
        }else{
            aaa.pr=p[i][1];
            aaa.f=1;
        }
        pq.push(aaa);
    }
    while(m>=0&&!pq.empty()){
        aaa=pq.top();
        pq.pop();
        pp=aaa.pr;
        nn=aaa.nu;
        cc=aaa.c;
        if(aaa.f==1){
            if(m>=pp){
                m-=pp;
                ans++;
                aaa.pr=p[nn][1-cc];
                if(aaa.k<aaa.pr){
                    aaa.pr=aaa.k;
                    aaa.f=2;
                }else{
                   aaa.c= 1-cc;
                   dd[nn]=aaa.c;
                }
                pq.push(aaa);
            }else{
                break;
            }
        }else{
            if(2*pp>m){
                aaa.k=m+1;
                aaa.f=1;
                aaa.pr=p[nn][cc];
                pq.push(aaa);
                continue;
            }else{
                m-=2*pp;
                ans+=2;
                pq.push(aaa);
            }
        }
    }
    cout<<ans;
    return 0;
}
