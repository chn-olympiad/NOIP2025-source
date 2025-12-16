#include <bits/stdc++.h>
using namespace std;
long long ans,b[100005],vis[100005],minghbl;//minghbl= min geng huan bian liang
struct jgt{
    long long id,flag=0;
    long long v;
    long long n;
    friend bool operator<(const jgt &applet,const jgt &bookrm){
        if(applet.v==bookrm.v){
            return applet.flag>bookrm.flag;
        }
        return applet.v>bookrm.v;
    }
} a[100005],c[100005],ng[200005];
struct jgt2{
    long long v;
    friend bool operator<(const jgt2 &applet2,const jgt2 &bookrm2){
        return applet2.v>bookrm2.v;
    }
};
priority_queue <jgt> dq;
priority_queue <jgt2> dq2;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    long long n,m;
    cin>>n>>m;
    for(long long i=1;i<=n;i++){
            cin>>a[i].n;
            cin>>b[i];
            a[i].id=i;
            a[i].v=a[i].n*2;
            a[i].flag=0;
            c[i].n=a[i].n+b[i];
            c[i].v=c[i].n;
            c[i].id=i+n;
            c[i].flag=1;
            dq.push(a[i]);
            dq.push(c[i]);
    }
    long long tm=m;
    while(!dq.empty()){
        jgt mytjt=dq.top();
        dq.pop();
        if(mytjt.flag==0){
            tm-=mytjt.n;
            ans+=1;
            vis[mytjt.id]=1;
        }else{
            //tm-=mytjt.n;
            minghbl=mytjt.n;
            ans+=(tm/mytjt.n)*2;
            tm=tm-(tm/mytjt.n)*mytjt.n;
            break;
        }
        //cout<<ans<<"  "<<tm<<"\n";
    }
    //cout<<ans<<"  "<<tm<<"\n";
    for(long long i=1;i<=n;i++){
        if(vis[i]==1){
            jgt2 mytjt2;
            mytjt2.v=minghbl-a[i].n;
            dq2.push(mytjt2);
        }
    }
    while(!dq2.empty()){
        jgt2 mytjt2=dq2.top();
        if(tm>=mytjt2.v){
            tm-=mytjt2.v;
            ans++;
        }else{
            break;
        }
    }
    cout<<ans;
    return 0;
}
