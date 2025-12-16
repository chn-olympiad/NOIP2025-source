#include<bits/stdc++.h>
using namespace std;
struct cdy{
    int x,y;
    int sum;
}a[100005];
int cmp(cdy cad1,cdy cad2){
    return cad1.x<cad2.x;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;
    int m;
    int summ=INT_MAX;
    int cnt=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;

        a[i].sum=a[i].x+a[i].y;

        summ=min(a[i].sum,summ);
    }

    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(a[i].x>(summ/2)){
            break;
        }
        if(a[i].x<=(summ/2)){
            m-=a[i].x;
            swap(a[i].x,a[i].y);
            cnt++;
        }
        if(m<0){
            cnt--;
            cout<<cnt;
            return 0;
        }
    }

    cnt+=m/summ*2;
    m=m%summ;




    for(int i=1;i<=n;i++){
        if(a[i].x<=m){
            cnt++;
            break;
        }

    }

cout<<cnt;




return 0;
}




