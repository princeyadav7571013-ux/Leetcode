class Solution {
public:
    int flipLights(int n, int presses) {
        n = min(n, 6);

        set<string> states;
        states.insert(string(n, '1'));

        for (int p = 0; p < presses; p++) {
            set<string> next;

            for (auto s : states) {
                for (int b = 0; b < 4; b++) {
                    string t = s;

                    for (int i = 0; i < n; i++) {
                        bool flip = false;

                        if (b == 0) flip = true;
                        if (b == 1 && i % 2 == 0) flip = true;
                        if (b == 2 && i % 2 == 1) flip = true;
                        if (b == 3 && i % 3 == 0) flip = true;

                        if (flip) {
                            t[i] = (t[i] == '1' ? '0' : '1');
                        }
                    }

                    next.insert(t);
                }
            }

            states = next;
        }

        return states.size();
    }
};