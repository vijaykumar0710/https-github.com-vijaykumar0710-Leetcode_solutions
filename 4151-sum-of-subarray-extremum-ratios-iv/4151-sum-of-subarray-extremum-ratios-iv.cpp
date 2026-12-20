class Solution {
public:
    class MaxSegTree {
        int n;
        vector<int> seg;
        void build(vector<int>& nums, int i, int l, int r) {
            if (l == r) {
                seg[i] = nums[l];
                return;
            }
            int mid = l + (r - l) / 2;
            build(nums, 2 * i + 1, l, mid);
            build(nums, 2 * i + 2, mid + 1, r);
            seg[i] = max(seg[2 * i + 1], seg[2 * i + 2]);
        }
        int queryMax(int i, int l, int r, int ql, int qr) {
            if (l > qr || r < ql)
                return -1;
            if (l >= ql && r <= qr)
                return seg[i];
            int mid = l + (r - l) / 2;
            return max(queryMax(2 * i + 1, l, mid, ql, qr),
                       queryMax(2 * i + 2, mid + 1, r, ql, qr));
        }
        int rightmost(int i, int l, int r, int ql, int qr, int v) {
            if (l > qr || r < ql || seg[i] < v)
                return -1;
            if (l == r)
                return l;
            int mid = l + (r - l) / 2;
            int res = rightmost(2 * i + 2, mid + 1, r, ql, qr, v);
            if (res != -1)
                return res;
            return rightmost(2 * i + 1, l, mid, ql, qr, v);
        }
        int leftmost(int i, int l, int r, int ql, int qr, int v) {
            if (l > qr || r < ql || seg[i] < v)
                return -1;
            if (l == r)
                return l;
            int mid = l + (r - l) / 2;
            int res = leftmost(2 * i + 1, l, mid, ql, qr, v);
            if (res != -1)
                return res;
            return leftmost(2 * i + 2, mid + 1, r, ql, qr, v);
        }

    public:
        MaxSegTree(vector<int>& nums) {
            n = nums.size();
            seg.assign(4 * n, 0);
            build(nums, 0, 0, n - 1);
        }
        int getMax(int l, int r) {
            if (l > r)
                return -1;
            return queryMax(0, 0, n - 1, l, r);
        }
        int getRightmost(int l, int r, int v) {
            if (l > r)
                return -1;
            return rightmost(0, 0, n - 1, l, r, v);
        }

        int getLeftmost(int l, int r, int v) {
            if (l > r)
                return -1;
            return leftmost(0, 0, n - 1, l, r, v);
        }
    };
    long long extremumRatioSum(vector<int>& nums) {
        int n=nums.size();
        vector<int>L(n,-1),R(n,n);
        stack<int>st;
        for(int i=0;i<n;i++){
            while(!st.empty()&&nums[st.top()]>nums[i]){
                R[st.top()]=i;
                st.pop();
            }
            if(!st.empty()) L[i]=st.top();
            st.push(i);
        }
        MaxSegTree seg(nums);
        long long res=0;
        for(int i=0;i<n;i++){
            long long totalSub=1LL*(i-L[i])*(R[i]-i);
            res+=totalSub;
            int mn=nums[i];
            int mx=seg.getMax(L[i]+1,R[i]-1);
            for(long long v=2LL*mn;v<=mx;v+=mn){
                int pl=seg.getRightmost(L[i]+1,i-1,v);
                if(pl==-1) pl=L[i];
                int pr=seg.getLeftmost(i+1,R[i]-1,v);
                if(pr==-1) pr=R[i];
                long long invalidSub=1LL*(i-pl)*(pr-i);
                res+=(totalSub-invalidSub);
            }
        }
        return res;
    }
};