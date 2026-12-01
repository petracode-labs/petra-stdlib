package com.cognitionbox.petra.stdlib.collections.arrays.verifications;

import com.cognitionbox.petra.ast.interp.PetraVerification;
import com.cognitionbox.petra.ast.interp.junit.tasks.PetraTask;
import org.junit.Ignore;
import org.junit.runner.RunWith;
import org.junit.runners.Parameterized;

import java.util.Collection;

@Ignore
@RunWith(Parameterized.class)
public class ResizableBinaryTreeVerification extends PetraVerification {
    public ResizableBinaryTreeVerification(PetraTask task) {
        super(task);
    }

    @Parameterized.Parameters(name = "{0}")
    public static Collection tasks() {
        return verifyBase("com/cognitionbox/petra/stdlib/collections/trees/", "ResizableBinaryTreeVerificationUnit", Language.JAVA);
    }
}
