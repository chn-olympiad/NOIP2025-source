/*NOIP 2025 T1*/
#include <bits/stdc++.h>
#define MAXN 100010
#define int long long
#define back_to_biology_olympics 0
using namespace std;
typedef struct candy{
    int x;
    int y;
    int cnt;
} candy;
candy arr[MAXN];
int en[MAXN];
int re(){
    int x=0; char ch=getchar();
    while(ch<'0'||ch>'9') ch=getchar();
    while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch-'0'),ch=getchar();
    return x;
}
int n,m;
int cnt=0;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int max_x=0,max_y=0,min_avg_by2=0x3f3f3f3f,min_avg_u=1;
    n=re();
    m=re();
    for(int i=1;i<=n;i++){
        arr[i].x=re();arr[i].y=re();arr[i].cnt=0;
        max_x=max(max_x,arr[i].x);max_y=max(max_y,arr[i].y);
        if((arr[i].x+arr[i].y)<min_avg_by2){
            min_avg_by2=arr[i].x+arr[i].y;
            min_avg_u=i;
        }
    }
    cnt+=(m/min_avg_by2-1)*2+1;
    m-=min_avg_by2*(m/min_avg_by2-1);
    arr[min_avg_u].cnt=cnt;
    m-=(((arr[min_avg_u].cnt-1)&1)?arr[min_avg_u].y:arr[min_avg_u].x);
    /*temp*/
    int num=n;
    for(int i=1;i<=num;i++) en[i]=i;
    /*end temp*/

    while(m>0){
        int lowest_prize=0x3f3f3f3f,lowest_u=1;
        for(int i=1;i<=num;i++){
            int current=((arr[en[i]].cnt)&1)?arr[en[i]].y:arr[en[i]].x;
            if(lowest_prize>current){
                lowest_prize=current; lowest_u=i;
            }
        }
        if(m-lowest_prize>=0){
            m-=lowest_prize;
            cnt++;
            arr[en[lowest_u]].cnt++;
        }
        else break;
    }
    cout<<cnt<<endl;
    return back_to_biology_olympics;
}
