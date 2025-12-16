#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10;
int n,m;
struct node{
    int x,y;
    bool operator <(const node&T)const{
        return T.x>x;
    }
}a[N];
int Sum[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    bool flag=true;
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        Sum[i]=a[i].x+a[i].y;
        if(a[i].x!=a[i].y)flag=false;
    }
    if(flag){
        int minl=1e18;
        for(int i=1;i<=n;i++)
            minl=min(minl,a[i].x);
        cout<<(m/minl)<<endl;
        return 0;
    }
    int minsuml=1e18,cnt=0,id=1;
    int xl=0,yl=0;
    for(int i=1;i<=n;i++)
       if(minsuml>Sum[i]){
            xl=a[i].x;
            yl=a[i].y;
            minsuml=Sum[i];
       }else if(minsuml==Sum[i]&&a[i].x<xl){
            xl=a[i].x;
            yl=a[i].y;
       }
    sort(a+1,a+1+n);
    int first=0,second=0;
    for(int i=1;i<=n;i++){
        int c=a[i].x;
        if(first+second>=minsuml)break;
        if(minsuml/2>=c&&m>=c&&
            second+c<minsuml&&first+c<minsuml&&xl!=c&&yl!=a[i].y){
            if(!first)first=c;
            else if(!second)second=c;
            else {
                first=second;
                second=c;
            }
            m-=c;
            cnt++;
        }
    }
    //cout<<cnt<<endl;
    if(m>=0)cnt+=2*(m/minsuml);//cout<<m<<endl;
    //cout<<m-(m/minsuml*minsuml)<<endl;
    if(m-(m/minsuml*minsuml)>=xl)
        cnt++;
    cout<<cnt<<endl;
    return 0;
}
