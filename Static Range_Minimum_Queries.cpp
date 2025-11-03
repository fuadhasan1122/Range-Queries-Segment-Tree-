#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mx = 2e5+123;
ll t[mx*4], a[mx];

void init ( int id, int b, int e){
    if( b == e){
        t[id] = a[b]; 
        return;
    }
    int mid = (b +e )/2;
    init (id*2, b, mid);
    init (id*2+1,mid+1,e);
    t[id] = min(t[id*2], t[id*2+1]);

}

ll ask(int id, int b, int e, int l, int r){
    if(e < l || b >r) return -1;
    if(b >= l && e <= r) {
        return t[id];
    }
    int mid = (b + e )/2;
    ll le = ask(id*2,b, mid,l,r);
    ll ri = ask (id*2+1,mid+1,e,l,r);
    return min(le,ri);
}

int main(){
    int n, q;
    cin >> n>>q;
    for (int i =1 ; i<= n; i++) cin >> a[i];
    init(1, 1, n);
    while(q--){
        int l,r;
        cin >> l>> r;
    cout << ask(1,1,n,l,r)<<endl;
    }

}