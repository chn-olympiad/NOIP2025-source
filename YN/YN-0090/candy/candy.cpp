#include<bits/stdc++.h>
using namespace std;
long long n,m,ans,mm,maxp = -1,sum,ss;
struct node{
    int x,y;
}a[100010];
int minx = 100100,p;
bool flag = true;
bool cmp(node xx,node yy){
    if(xx.x!=yy.x) return xx.x<yy.x;
    return xx.y<yy.y;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%d",&n,&m);
    for(int i = 1;i<=n;++i){
        scanf("%d%d",&a[i].x,&a[i].y);
        if(a[i].x!=a[i].y) flag = false;
        minx = min(a[i].x,minx);
        int k = m/(a[i].x+a[i].y);
        if(k*(a[i].x+a[i].y)+a[i].x<=m) k++;
        if(k>maxp)maxp = k,p = i;
    }
    if(flag){
        ans = m/minx;
        cout<<ans<<endl;
        return 0;
    }
    ans = maxp%2==0?maxp*2:(maxp-1)*2+1;
    ss = ans;
    a[0].x = a[p].x;
    a[0].y = a[p].y;
    a[p].x = 1e9+10,a[p].y = 1e9+10;
    while(ss){
        sum = ss;
        mm = ss/2*(a[0].x+a[0].y)+(ss%2)*a[0].x;ss--;
        if(mm==m) continue;
        while(1){
            sort(a+1,a+n+1,cmp);
            if(mm+a[1].x>m)break;
            mm+=a[1].x;
            sum++;
            swap(a[1].x,a[1].y);
        }
        ans = max(ans,sum);
    }
    cout<<ans<<endl;
    return 0;
}
