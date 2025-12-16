#include<iostream>
#include<queue>
#include<stdio.h>
using namespace std;
const int N=1e5+5;
struct node{
    int x,y;
    bool pd=false;
}a[N];
int n;
long long m,sum=0,js=0,ejs=0,zjs=0;
bool operator<(node u,node v){
        if(u.pd==false&&v.pd==false) {
            if(u.x==v.x) return u.y>v.y;
            else return u.x>v.x;
        }
        if(u.pd==true&&v.pd==true) {
            if(u.y==v.y) return u.x>v.x;
            else return u.y>v.y;
        }
        if(u.pd==true&&v.pd==false) {
            if(u.y==v.x) return u.x>v.y;
    else return u.y>v.x;
        }
        if(u.pd==false&&v.pd==true) {
            if(u.x==v.y) return u.y>v.x;
            else return u.x>v.y;
        }
}
priority_queue<node> q;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long lsp=2e9+9;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        if(lsp>=a[i].x+a[i].y) lsp=a[i].x+a[i].y;
        q.push(a[i]);
    }
    ejs=((m-sum)/lsp)*2;
    if((m-sum)%lsp==0){
        cout<<ejs;
        return 0;
    }
    while(sum<=m){
        if(zjs<=js+((m-sum)/lsp)*2)
            zjs=js+((m-sum)/lsp)*2;
        if((m-sum)%lsp==0){
            js+=((m-sum)/lsp)*2;
            break;
        }
        if(q.top().pd==false){
            sum+=q.top().x;
            if(sum<=m) js++;
            else break;
            int lx=q.top().x,ly=q.top().y;
            q.pop();
            q.push({lx,ly,true});
        }
        if(q.top().pd==true){
            sum+=q.top().y;
            if(sum<=m) js++;
            else break;
            int lx=q.top().x,ly=q.top().y;
            q.pop();
            q.push({lx,ly,false});
        }
    }
    if(js>=ejs&&js>=zjs) {cout<<js;return 0;}
    if(js<=ejs&&ejs>=zjs) {cout<<ejs;return 0;}
    if(zjs>=ejs&&js<=zjs) {cout<<zjs;return 0;}
    return 0;
}

