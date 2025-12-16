#include<bits/stdc++.h>
using namespace std;
#define ll long long
//sudo su
//cd HN-0127/candy
//g++ candy.cpp -o candy -O2 ‐std=c++14 ‐static -Wall && ./candy
void fileop(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
}
const int N = 1e5+100;
int n;
ll m;
struct candy{
    int x,y;
}a[N];
// struct now{
//     ll cost1,cost2,id;
// };
// map<ll,int> one,two;
bool cmp(ll x,ll y){
    return (a[x].x == a[y].x)?(a[x].y<a[y].y):(a[x].x<a[y].x);
}
int one[N],two[N];
int th[N];
int main(){
    fileop();
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
    }
    for(int i=1;i<=n;i++){
        one[i] = i;
        two[i] = a[i].x+a[i].y;
    }
    ll cnt = 0;
    sort(one+1,one+1+n,cmp);
    sort(two+1,two+1+n);
    int it1 = 1,is = 0;
    while(1){
        bool flag = true;
        int q2 = two[1],q1 = a[one[it1]].x,s1 = a[one[it1]].x + a[one[it1+1]].x;
        if(it1<n && q2 >= s1 && m>=q2){
            // cout<<"bought one:"<<a[one[it1]].x<<" * "<< 1 <<endl;
            // cout<<"bought one:"<<a[one[it1+1]].x<<" * "<< 1 <<endl;
            cnt += 2;
            m -= s1;
            th[++is] = a[one[it1]].y;
            th[++is] = a[one[it1+1]].y;
            it1 += 2;
            flag = false;
        }else if(q2 <= m){
            // cout<<"bought two:"<<q2<<" * "<< (m/q2) <<endl;
            cnt += (m/q2)*2;
            m -= (m/q2)*q2;
            flag = false;
        }else if(q1<=m && it1<=n){
            // cout<<"bought one:"<<q1<<" * "<< 1 <<" "<<it1<<endl;
            cnt += 1;
            m-=q1;
            th[++is] = a[it1].y;
            it1++;
            flag = false;
        }
        if(flag)break;
    }
    sort(th+1,th+is+1);
    int it2 = 1;
    while(1){
        int q1 = th[it2];
        bool flag = true;
        if(q1<=m && it2<=is){
            // cout<<"bought3 "<<q1<<" * "<<1<<endl;
            cnt++;
            m-=q1;
            it2++;
            flag = false;
        }
        if(flag)break;
    }
    for(int i=1;i<it1;i++){
        if(a[one[it1]].x + m > two[1]){
            cnt++;
            m = m + a[one[it1]].x - two[1];
        }
    }
    cout<<cnt<<endl;
    // cout<<"money left"<<" "<<m<<endl;
    // for(int i=it2;i<=is;i++)cout<<th[i]<<" ";
    // cout<<"\n";
    // for(int i=it1;i<=n;i++)cout<<a[one[i]].x<<" ";
    return 0;
}