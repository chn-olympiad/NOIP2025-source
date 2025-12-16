#include<bits/stdc++.h>
using namespace std;
struct cdy{
    long long x,y,pos;
    double val;
    bool operator < (const cdy &vva) const{
        if (val == vva.val){
            return x < vva.x;
        }
        return val < vva.val;
    }
}a[100005],f;
struct xpri{
    long long x,pos;
    bool operator < (const xpri &vva) const{
        if (x == vva.x){
            return pos < vva.pos;
        }
        return x < vva.x;
    }
};
long long n,m,u,ans,pos,sum,x;
vector<xpri> v;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld %lld",&n,&m);
    f.val=2e9;
    for (int i=1;i<=n;i++){
        scanf("%lld %lld",&a[i].x,&a[i].y);
        a[i].val=(double(a[i].x)+double(a[i].y))/2.0;
        v.push_back(xpri{a[i].x,i});
        a[i].pos=i;
        if (a[i].val < f.val){
            f=a[i];
        }
    }
    // sort(a+1,a+n+1);
    sort(v.begin(),v.end());
    u=m;
    x=f.x;
    for (auto &&i:v){
        pos++;
        if (i.pos == f.pos){
            continue;
        }
        if (double(i.x) <= f.val && u >= i.x){
            u-=i.x;
            ans++;
            // printf("%lld %d\n",i.pos,1);
            continue;
        }
        break;
    }
    sum=double(u)/f.val;
    if (sum&1){
        sum--;
    }
    u-=sum*f.val;
    if (u > 0){
        if (pos <= v.size()-1){
            for (int i=pos;i<=v.size()-1;i++){
                if (v[i].pos == f.pos){
                    continue;
                }
                if (u >= min(x,v[i].x)){
                    u-=min(x,v[i].x);
                    if (x <= v[i].x){
                        x=LONG_LONG_MAX;
                        i--;
                    }
                    sum++;
                    continue;
                }
                break;
            }
        }
        if (f.x <= u){
            sum++;
        }
    }
    printf("%lld\n",ans+sum);
    return 0;
}