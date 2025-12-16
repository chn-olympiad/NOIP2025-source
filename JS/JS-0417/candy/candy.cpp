#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int maxn=1e5+10;
double a[maxn][3];
struct node{
    double w;
    int pos,type;
};
bool operator > (node x,node y){
    return x.w>y.w;
}
int n;
LL m;
priority_queue<node,vector<node >,greater<node> > Q;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i][1]>>a[i][2];
    for(int i=1;i<=n;i++) Q.push((node){double(a[i][1]),i,1}),Q.push((node){double((a[i][1]+a[i][2])/2),i,3});
    LL M=m;
    bool flag=true;
    LL ans=0;
    while(flag&&!Q.empty()){
        int pos_=Q.top().pos;
        int type_=Q.top().type;
        double num=Q.top().w;
        //cout<<M<<endl;
        Q.pop();
        if(LL(num)>M) break;
        if(type_==3){
            LL temp=LL(num*2);
            if(temp>M){
                continue;
            }
            ans+=M*2/temp;
            M=M%temp;
            continue;
        }
        ans++;
        M-=LL(num);
        int t;
        if(type_==1) t=2;
        else t=1;
        Q.push((node){double(a[pos_][t]),pos_,t});
    }
    cout<<ans<<endl;
    return 0;
}
/*
2 10
4 1
3 3

3 15
1 7
2 3
3 1
*/

