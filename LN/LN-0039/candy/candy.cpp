//!noip@Nov29,2025:dream
#include<bits/stdc++.h>
using namespace std;
long long n,m,mx,my,mz=1e15,s1=0,s2=0;
struct pri{
    long long x,y,z;
}pr[100010];
bool cmp(pri a,pri b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for (int i=1;i<=n;i++){
        cin>>pr[i].x>>pr[i].y;
        pr[i].z = pr[i].x+pr[i].y;
        if (mz>pr[i].z){
            mz = pr[i].z;
            mx = pr[i].x;
            my = pr[i].y;
        }
    }
    s1 += (m/mz)*2;
    m %= mz;
    sort(pr+1,pr+n+1,cmp);
    pr[n+1].x = 1e15;
    for (int i=1;i<=n;i++){
        if (pr[i].x<=m){
            if (s1%2==0&&mx<=pr[i].x){
                m -= mx;
                s1++;
            }
            else if (s1%2==1&&my<=pr[i].x){
                m -= my;
                s1++;
            }
            else{
                m -= pr[i].x;
                s2++;
            }
        }
        else{
            if (pr[i].x+pr[i+1].x<mz&&s1>=2){
                m += mz;
                m -= pr[i].x;
                m -= pr[i+1].x;
                s1 -= 2;
                s2 += 2;
                i++;
            }
            else if (s1%2==0&&s1>0&&my>pr[i].x){
                m += my;
                m -= pr[i].x;
                s1--;
                s2++;
            }
            else if (s1%2==1&&mx>pr[i].x){
                m += mx;
                m -= pr[i].x;
                s1--;
                s2++;
            }
        }
    }
    s1 += (m/mz)*2;
    m %= mz;
    if (s1%2==0&&mx<=m){
        m -= mx;
        s1++;
    }
    else if (s1%2==1&&my<=m){
        m -= my;
        s1++;
    }
    cout<<s1+s2;
    return 0;
}
