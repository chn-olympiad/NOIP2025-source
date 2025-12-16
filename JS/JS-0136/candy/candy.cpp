#include <bits/stdc++.h>
using namespace std;
long long n,m,ans;
bool vis[100005];
struct node{
    long long f,id;
    long long numa,j=0;
}a[200010];
struct node2{
    long long tmp,id,f;
}b[200010];
bool cmp(node A,node B){
    if (A.numa*2+A.j==B.numa*2+B.j){
        return A.f<B.f;
    }
    return A.numa*2+A.j < B.numa*2+B.j;
}
bool cmp2(node2 A,node2 B){
    return A.tmp<B.tmp;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for (int i=1;i<=n;i++){
        int x,y;
        cin>>x>>y;
        a[i].numa=x,a[i+n].numa=(x+y)/2;
        a[i].f=0,a[i+n].f=1;
        a[i].id=a[i+n].id=i;
        b[i].tmp=x,b[i+n].tmp=y;
        b[i].id=b[i+n].id=i;
        b[i].f=0,b[i+n].f=1;
        if ((x+y)%2!=0) a[i+n].j=1;
    }
    //cout<<a[10].numa<<' '<<b[1010].tmp<<endl;
    sort(a+1,a+n+n+1,cmp);
    int i=1;
    while (m>=0){
        //cout<<a[i].numa<<' '<<a[i].f<<endl;
        if (!a[i].f){
            ans++;
            m-=a[i].numa;
            vis[a[i].id]=1;
            if (m<=0) break;
        }
        else break;
        i++;
    }
    if (m<=0){
        cout<<ans;
        return 0;
    }
    //cout<<m<<' '<<a[i].id<<endl;
    int k;
    if (a[i].f) k=(m/(a[i].numa*2+a[i].j));
    ans+=k*2;
    m=m-(k*(a[i].numa*2+a[i].j));
    //m=m%(a[i].numa*2+a[i].j);
    sort(b+1,b+n+n+1,cmp2);
    i=1;
    //cout<<m<<endl;
    while (1){
        //cout<<b[i].id<<' '<<b[i].tmp<<endl;
        if (m<b[i].tmp) break;

        if (b[i].f==1 && vis[b[i].id]){
            ans++;
            m-=b[i].tmp;
        }
        if (b[i].f==0 && !vis[b[i].id]){
            ans++;
            m-=b[i].tmp;
        }
        i++;
        if (i>n*2) break;
    }
    cout<<ans;
    return 0;
}
