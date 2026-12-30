function printNumbers(limit) {
    console.log("Printing numbers...");

    for (let i = 1; i <= limit; i++) {
        console.log("Number:", i);
    }

    console.log("Finished printing.");
}

function main() {
    const limit = 15;

    console.log("Upper limit:", limit);
    printNumbers(limit);
}

main();
