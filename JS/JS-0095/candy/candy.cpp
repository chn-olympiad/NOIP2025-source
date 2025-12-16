#include<bits/stdc++.h>
using namespace std;
pair<int,int>a[100001];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    long long m;
    scanf("%d%lld",&n,&m);
    int c=2e9+1,d=-1;
    for(int i=0;i<n;i++)
        scanf("%d%d",&a[i].first,&a[i].second);
    sort(a,a+n);
    for(int i=0;i<n;i++){
        if(c>a[i].first+a[i].second){
            c=a[i].first+a[i].second;
            d=i;
        }
        else if(c==a[i].first+a[i].second&&a[i].first<a[d].first)
            d=i;
    }
    long long f=m/c*2,g=m%c,h=0;
    if(g>=a[d].first){
        f++;
        g-=a[d].first;
        h=1;
    }
    for(int i=0;i<n;i++)
        if(i!=d){
            if(g>=a[i].first){
                g-=a[i].first;
                f++;
                continue;
            }
            int q=0;
            if(h)
                q=a[d].first;
            else
                q=a[d].second;
            if(a[i].first<q){
                g+=q-a[i].first;
                h=!h;
            }
            else if(i<n-1&&a[i].first+a[i+1].first<c){
                g+=c-a[i].first-a[i+1].first;
                i++;
            }
        }
    printf("%lld",f);
    return 0;
}