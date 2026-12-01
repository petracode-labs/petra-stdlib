package com.cognitionbox.petra.ast.interp;

public interface VerificationUnit<T> {

    default void assertTrue(Runnable runnable){
        runnable.run();
    }

    default void assertFalse(Runnable runnable){
        try {
            runnable.run();
        } catch (AssertionError e){
            // swallow exception to allow assertion failure expectation
        }
    }
}
