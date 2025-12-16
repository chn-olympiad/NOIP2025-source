#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+7;
int n;ll m;
struct node{
    int x,y;
    bool operator <(const node &t) const{
        if(x+y == t.x+t.y) return x < t.x;
        return x+y <= t.x+t.y;
    }
}a[N];
bool cmp(node a,node b){return a.x < b.x;}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for(int i = 1;i <= n;i++) scanf("%d%d",&a[i].x,&a[i].y);
    sort(a+1,a+n+1);sort(a+2,a+n+1,cmp);
    ll res = m/(a[1].x+a[1].y)*2,c = m%(a[1].x+a[1].y);
    for(int i = 2;i <= n;i++){
        if(c >= a[i].x){
            res++,c -= a[i].x;
            swap(a[i].x,a[i].y);
        }
        else if(a[i].x < a[1].y){
            c = c+a[1].y-a[i].x;
            swap(a[1].x,a[1].y);
            swap(a[i].x,a[i].y);
        }
        else if(i < n && a[i].x+a[i+1].x < a[1].x+a[1].y){
            c = c+a[1].x+a[1].y-a[i].x-a[i+1].x,i++;
            swap(a[i].x,a[i].y);swap(a[i+1].x,a[i+1].y);
        }
    }
    res = res+c/(a[1].x+a[1].y)*2,c = c%(a[1].x+a[1].y);
    sort(a+1,a+n+1,cmp);
    if(c >= a[1].x) res++;
    printf("%lld\n",res);
    return 0;
}
