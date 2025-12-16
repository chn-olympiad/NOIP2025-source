#include <bits/stdc++.h>
using namespace std;
const int inf=0x7fffffff;
const int maxn=1e5+7;

struct candy{
    int a,b;
    int sum;
    void swc(){
        int tmp=a;
        a = b;
        b = tmp;
        return;
    }
};

int n;
long long m;
int minsum=inf;
candy a[maxn];

bool cmp(candy x,candy y){
    return x.a<y.a;
}

bool cmp2(candy x,candy y){
    if(x.sum == y.sum)
        return x.b<y.b;
    return x.sum<y.sum;
}

void dsort(int ind){
    if(ind == n)
        return;
    if(a[ind].a > a[ind+1].a){
        candy tmp;
        tmp = a[ind];
        a[ind] = a[ind+1];
        a[ind+1] = tmp;
        dsort(ind+1);
    }
    return;
}

void solve1(){
    long long res=0;
    sort(a+1,a+n+1,cmp2);
    long long d=m/minsum;
    res += d*2;
    m = m%minsum;
    if(d%2 == 1)
        a[1].swc();
    sort(a+1,a+n+1,cmp);
    while(a[1].a <= m){
        res += 1;
        m -= a[1].a;
        a[1].swc();
        dsort(1);
    }
    cout<<res<<endl;
    return;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long ans=0;
    cin>>n;
    cin>>m;
    bool Tflag=true;
    for(int i=1;i<=n;i++){
        cin>>a[i].a>>a[i].b;
        if(a[i].a < a[i].b)
            Tflag = false;
        a[i].sum = a[i].a+a[i].b;
        minsum = min(minsum,a[i].sum);
    }
    if(Tflag){
        solve1();
        return 0;
    }
    sort(a+1,a+n+1,cmp);
    long long cost=0,up=0;
    while(m > 0){
        long long costnow=0,upnow=0;
        bool flag=false;
        for(int i=1;i+1<=n;i+=2){
            if(a[i].a+a[i+1].a <= minsum){
                flag = true;
                m -= a[i].a+a[i+1].a;
                costnow += a[i].a+a[i+1].a;
                upnow += 2;
                a[i].swc(); a[i+1].swc();
            }
            else{
                break;
            }
        }
        //cout<<upnow<<" "<<costnow<<endl;
        ans += upnow;
        if(!flag)
            break;
        sort(a+1,a+n+1,cmp);
    }
    int index=-1;
    for(int i=1;i<=n;i++){
        if(a[i].sum == minsum){
            if(index == -1){
                index = i;
            }
            else{
                if(a[i].b < a[index].b){
                    index = i;
                }
            }
        }
    }
    if((m/minsum)%2 == 1)
        a[index].swc();
    up += (m/minsum)*2;
    m = m%minsum;
    ans += up;
    sort(a+1,a+n+1,cmp);
    while(a[1].a <= m){
        ans += 1;
        m -= a[1].a;
        a[1].swc();
        dsort(1);
    }
    cout<<ans<<endl;
    return 0;
}
