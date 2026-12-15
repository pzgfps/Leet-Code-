'use strict';

process.stdin.resume();
process.stdin.setEncoding('utf-8');

let inputString = '';
let currentLine = 0;

process.stdin.on('data', function(inputStdin) {
    inputString += inputStdin;
});

process.stdin.on('end', function() {
    inputString = inputString.split('\n');

    main();
});

function readLine() {
    return inputString[currentLine++];
}

/*
 * Complete the 'plusMinus' function below.
 *
 * The function accepts INTEGER_ARRAY arr as parameter.
 */

function plusMinus(arr) {
    // Write your code here
    var pos = 0;
    var neg = 0;
    var zero = 0;
    var i = 0;
    
    for(i = 0; i < (arr.length); i++) {
        if (arr[i] == 0) {
            zero += 1;
        } else {
            if (arr[i] > 0) {
                pos += 1;
            } else {
                neg += 1;
            }
        }
    }    
    
        const rpos = (pos / arr.length).toFixed(6);
        const rneg = (neg / arr.length).toFixed(6);
        const rzero = (zero / arr.length).toFixed(6);

        console.log(rpos);
        console.log(rneg);
        console.log(rzero);
}

function main() {
    const n = parseInt(readLine().trim(), 10);

    const arr = readLine().replace(/\s+$/g, '').split(' ').map(arrTemp => parseInt(arrTemp, 10));

    plusMinus(arr);
}
