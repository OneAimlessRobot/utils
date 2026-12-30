#!/bin/bash


while read -r filename
do
	#echo "basename \"${filename}\" .zip"
	filename_stripped=$(basename "${filename}" .zip)

	mkdir "${filename_stripped}"
	pushd "${filename_stripped}"
	unzip "../${filename}"
	popd

done < <(find * -name "*.zip")
