#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
int n;
ll m;
struct node{
    ll a;
    ll b;
    ll sum;
    int i;
}x[N],y[N];
bool cmp(node a,node b){
    return a.a<b.a;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ll summin=2e9+5,sumpos=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        ll a,b;
        cin>>a>>b;
        x[i]={a,b,a+b,i};
        y[i]={a,b,a+b,i};
        if(a+b<summin){
            summin=a+b;
            sumpos=i;
        }
    }
    ll suma=0,numa=0;
    int pos=1;
    sort(y+1,y+1+n,cmp);
    for(int i=2;i<=n;i+=2){
        if(y[i].a+y[i-1].a<=summin){
            suma+=y[i].a+y[i-1].a;
            numa+=2;
            pos=i+1;
        }
        else break;
    }
    ll lst=m-suma;
    int num_summin=2*(floor)(lst/summin);
    ll bai_lst=lst%summin;
    if(pos&&pos<=n&&bai_lst>=y[pos].a)
        cout<<num_summin+numa+1;
    else cout<<num_summin+numa;
    return 0;
}
