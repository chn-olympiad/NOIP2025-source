#include <bits/stdc++.h>

using namespace std;
const int N = 1e5+5;
long long n,m,cnt;
struct node{
    long long ji,ou,sum;
    bool flag;
}a[N];
bool cmp(node x,node y){
    return x.ji<y.ji;
}
bool cmp1(node x,node y){
    return x.sum<y.sum;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].ji>>a[i].ou;
        a[i].sum=a[i].ji+a[i].ou;
    }
    int w=m;
        sort(a+1,a+1+n,cmp1);
        for(int i=2;i<=n;i++){
            if(a[i].ji<a[1].sum/2){
                cnt++;
                w-=a[i].ji;
                swap(a[i].ji,a[i].ou);
            }
        }
        int p=1;
        while(p<=n){
            if(w>=a[1].sum){
                w-=a[1].sum;
                cnt+=2;
            }else{
                break;
            }
        }
        sort(a+1,a+1+n,cmp);
        int c=1;
        while(c<=n){
            if(w>=a[c].ji){
                w-=a[c].ji;
                cnt++;
                swap(a[c].ji,a[c].ou);
            }else{
                c++;
            }
        }
        cout<<cnt;
    return 0;
}
