#include<iostream>
#include<cstdio>
#include<algorithm>
#include<vector>
using namespace std;
long long n,m;
vector<int> a,b;
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin >> n >> m;
    int minp=0x7fffffff;
    for(int i=0;i<n;i++){
        int ta,tb;
        cin >> ta >> tb;
        a.push_back(ta);
        int p=ta+tb;
        minp=min(minp,p);
    }
    int ans=0,lft=m;
    sort(a.begin(),a.end());
    for(int i=0;i<n-1;i++){
        if(a[i]+a[i+1]>minp){
            break;
        }
        //cout << lft << ' ' << a[i] << endl;
        if(lft>=a[i]){
            lft-=a[i];
            ans++;
        }

    }
    ans+=lft/minp*2;
    lft%=minp;
    //cout << lft << ' ' << minp << endl;
    cout << ans;

    fclose(stdin);
    fclose(stdout);
    return 0;
}
