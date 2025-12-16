#include<bits/stdc++.h>
#define ll long long
#define f first
#define s second
using namespace std;
const int N=1e5+5;
bool fl[N];
int n,st,a,b;
int sg[N];
ll m,sum,mt=1e18;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a>>b;
        sg[i]=a;
        mt=min((ll)a+b,mt);
    }
    sort(sg+1,sg+n+1);
    for(int i=1;i<=n;i++){
        if(sg[i]*2>=mt){
            st=i;
            break;
        }   
        m-=sg[i];
        sum++;
    }
    sum+=2*(m/mt);
    if(m%mt>=sg[st])
        sum++;
    cout<<sum;
}