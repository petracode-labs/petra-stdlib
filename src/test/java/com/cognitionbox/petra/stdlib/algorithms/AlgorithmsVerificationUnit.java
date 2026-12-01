//package com.cognitionbox.petra.base.algorithms;
//
//import com.cognitionbox.petra.ast.interp.VerificationUnit;
//import com.cognitionbox.petra.ast.terms.Base;
//
//@Base
//public class AlgorithmsVerificationUnit implements VerificationUnit<BaseAlgorithms> {
//
//    final BaseAlgorithms algorithms = new BaseAlgorithms();
//    private int n;
//    private int b;
//
//    public void verifyFactorial() {
//        algorithms.factorial(n);
//    }
//
//    public void verifyFibonacci() {
//        algorithms.fibonacci(n);
//    }
//
//    public void verifyGcd() {
//        algorithms.gcd(n, b);
//    }
//
//}

package com.cognitionbox.petra.stdlib.algorithms;

import com.cognitionbox.petra.ast.interp.VerificationUnit;
import com.cognitionbox.petra.ast.terms.Base;
import com.cognitionbox.petra.stdlib.algorithms.BaseAlgorithms;

@Base
public class AlgorithmsVerificationUnit implements VerificationUnit<BaseAlgorithms> {

    final BaseAlgorithms algorithms = new BaseAlgorithms();
    private int n;
    private int b;

    public void verifyFactorial() {
        if (n >= 0 && n < 17) {
            algorithms.factorial(n);
        }
    }

    public void verifyFibonacci() {
        if (n >= 0 && n < 47) {
            algorithms.fibonacci(n);
        }
    }

    public void verifyGcd() {
        if (n > 0 && b > 0){
            algorithms.gcd(n, b);
        }
    }

    public void verifyIsPrime() {
        algorithms.isPrime(n);
    }

}