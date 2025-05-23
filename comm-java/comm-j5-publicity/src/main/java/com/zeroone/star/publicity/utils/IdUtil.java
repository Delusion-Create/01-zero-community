package com.zeroone.star.publicity.utils;

public class IdUtil {
    private static final SnowflakeIdGenerator generator = new SnowflakeIdGenerator(1, 1);

    public static String getSnowflakeId() {
        return String.valueOf(generator.nextId());
    }
}
