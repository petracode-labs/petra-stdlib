package com.cognitionbox.petra.stdlib.verifications.cpp;

import com.cognitionbox.petra.ast.interp.PetraVerification;
import com.cognitionbox.petra.ast.interp.junit.tasks.PetraTask;
import org.junit.runner.RunWith;
import org.junit.runners.Parameterized;

import java.util.Collection;

@RunWith(Parameterized.class)
public class CppAlgorithmsVerification extends PetraVerification {
    public CppAlgorithmsVerification(PetraTask task) {
        super(task);
    }

    @Parameterized.Parameters(name = "{0}")
    public static Collection tasks() {
        return verifyBase("com/cognitionbox/petra/stdlib/algorithms/", "AlgorithmsVerificationUnit", Language.CPP);
    }
}
