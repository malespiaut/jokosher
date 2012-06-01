import QtQuick 1.1;
import Qt 4.7
import com.nokia.meego 1.0;

PageStackWindow {
	id: rootWin;
	property int pageMargin: 16;
	property bool showFetch: true;

	signal newProject();
	signal record();
	signal play();
	signal stop();
	signal pause();
	signal closeProject();
	signal addInstrument(string name, string type);
	signal updateRecentProjects();
	signal openProject(string filename);
	signal deleteProject(string filename);

	Component.onCompleted: {
		theme.inverted = true;
	}

	function openFile(file) {
		var component = Qt.createComponent(file);
		if (component.status == Component.Ready) {
			pageStack.push(component);
		} else {
			showMessage("Error loading component:", component.errorString());
		}
	}

	function showMessage(title, message) {
		messageDialog.titleText = title;
		messageDialog.message = message;
		messageDialog.open();
	}

	QueryDialog {
		id: messageDialog;
		acceptButtonText: "Okay";
	}

	ToolBarLayout {
		id: commonTools;
		visible: false;

		ToolIcon { 
			iconId: "toolbar-back";
			onClicked: { pageStack.pop(); } 
		}
	}
}
